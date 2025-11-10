#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QSqlError>
#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , currentAppointmentId(-1)
{
    ui->setupUi(this);
    connectDatabase();
    applyCustomStyles();

    ui->dateDuRendezVousLineEdit->setPlaceholderText("YYYY-MM-DD");
    ui->heureDuRendezVousLineEdit->setPlaceholderText("HH:MM");

    afficherTousLesClients();

    qDebug() << "Application démarrée avec succès!";
}

MainWindow::~MainWindow()
{
    delete ui;
}

// ✅ Connexion à la base de données SQLite
void MainWindow::connectDatabase()
{
    QSqlDatabase db = QSqlDatabase::addDatabase("QSQLITE");
    db.setDatabaseName("rendezvous.db");

    if (!db.open()) {
        QMessageBox::critical(this, "Erreur", "Impossible d'ouvrir la base de données !");
        return;
    }

    QSqlQuery query;
    bool success = query.exec("CREATE TABLE IF NOT EXISTS rendezvous ("
                              "id INTEGER PRIMARY KEY AUTOINCREMENT, "
                              "nom TEXT, "
                              "telephone TEXT, "
                              "date TEXT, "
                              "heure TEXT, "
                              "type TEXT, "
                              "statut TEXT, "
                              "commentaire TEXT)");

    if (!success) {
        QMessageBox::critical(this, "Erreur", "Erreur création table: " + query.lastError().text());
    } else {
        qDebug() << "Base de données initialisée avec succès!";
    }
}

// 🧠 Récupérer le type sélectionné
QString MainWindow::getSelectedType()
{
    if (ui->radioButton_4->isChecked()) return "examen de vue";
    if (ui->radioButton_5->isChecked()) return "livraison de lunettes";
    if (ui->radioButton_6->isChecked()) return "controle";
    return "";
}

// 🧠 Récupérer le statut sélectionné
QString MainWindow::getSelectedStatut()
{
    if (ui->radioButton->isChecked()) return "confirmé";
    if (ui->radioButton_2->isChecked()) return "en attente";
    if (ui->radioButton_3->isChecked()) return "annulé";
    return "";
}

// 🧠 Définir le type sélectionné
void MainWindow::setSelectedType(const QString &type)
{
    ui->radioButton_4->setChecked(type == "examen de vue");
    ui->radioButton_5->setChecked(type == "livraison de lunettes");
    ui->radioButton_6->setChecked(type == "controle");
}

// 🧠 Définir le statut sélectionné
void MainWindow::setSelectedStatut(const QString &statut)
{
    ui->radioButton->setChecked(statut == "confirmé");
    ui->radioButton_2->setChecked(statut == "en attente");
    ui->radioButton_3->setChecked(statut == "annulé");
}

// 🔄 RÉINITIALISER LE FORMULAIRE
void MainWindow::reinitialiserFormulaire()
{
    ui->nomEtPrenomLineEdit->clear();
    ui->numRoDeTLPhoneLineEdit->clear();
    ui->dateDuRendezVousLineEdit->clear();
    ui->heureDuRendezVousLineEdit->clear();
    ui->textEdit->clear();
    ui->lineeditsearch->clear();

    // Créer un groupe de boutons pour désélectionner les radio buttons
    QButtonGroup *typeGroup = new QButtonGroup(this);
    typeGroup->addButton(ui->radioButton_4);
    typeGroup->addButton(ui->radioButton_5);
    typeGroup->addButton(ui->radioButton_6);
    typeGroup->setExclusive(false);
    ui->radioButton_4->setChecked(false);
    ui->radioButton_5->setChecked(false);
    ui->radioButton_6->setChecked(false);
    typeGroup->setExclusive(true);

    QButtonGroup *statutGroup = new QButtonGroup(this);
    statutGroup->addButton(ui->radioButton);
    statutGroup->addButton(ui->radioButton_2);
    statutGroup->addButton(ui->radioButton_3);
    statutGroup->setExclusive(false);
    ui->radioButton->setChecked(false);
    ui->radioButton_2->setChecked(false);
    ui->radioButton_3->setChecked(false);
    statutGroup->setExclusive(true);

    currentAppointmentId = -1;
}

// 🟢 CREATE : Enregistrer un nouveau rendez-vous
void MainWindow::on_pushButton_clicked()
{
    QString nom = ui->nomEtPrenomLineEdit->text().trimmed();
    QString telephone = ui->numRoDeTLPhoneLineEdit->text().trimmed();
    QString date = ui->dateDuRendezVousLineEdit->text().trimmed();
    QString heure = ui->heureDuRendezVousLineEdit->text().trimmed();
    QString type = getSelectedType();
    QString statut = getSelectedStatut();
    QString commentaire = ui->textEdit->toPlainText().trimmed();

    if (nom.isEmpty() || telephone.isEmpty() || date.isEmpty() || heure.isEmpty()) {
        QMessageBox::warning(this, "Champs vides",
                             "Veuillez remplir tous les champs obligatoires !\n"
                             "(Nom, Téléphone, Date, Heure)");
        return;
    }

    if (type.isEmpty()) {
        QMessageBox::warning(this, "Type manquant", "Veuillez sélectionner un type de rendez-vous !");
        return;
    }

    if (statut.isEmpty()) {
        QMessageBox::warning(this, "Statut manquant", "Veuillez sélectionner un statut !");
        return;
    }

    QSqlQuery query;
    query.prepare("INSERT INTO rendezvous (nom, telephone, date, heure, type, statut, commentaire) "
                  "VALUES (:nom, :telephone, :date, :heure, :type, :statut, :commentaire)");

    query.bindValue(":nom", nom);
    query.bindValue(":telephone", telephone);
    query.bindValue(":date", date);
    query.bindValue(":heure", heure);
    query.bindValue(":type", type);
    query.bindValue(":statut", statut);
    query.bindValue(":commentaire", commentaire);

    if (query.exec()) {
        QMessageBox::information(this, "Succès", "Rendez-vous enregistré avec succès !");
        reinitialiserFormulaire();
        afficherTousLesClients();
    } else {
        QMessageBox::critical(this, "Erreur", "Échec de l'enregistrement : " + query.lastError().text());
    }
}

// 🔍 READ : Rechercher un rendez-vous par nom
void MainWindow::on_btnsearch_clicked()
{
    QString nom = ui->lineeditsearch->text().trimmed();
    if (nom.isEmpty()) {
        QMessageBox::warning(this, "Recherche", "Veuillez entrer un nom à rechercher.");
        return;
    }

    QSqlQuery query;
    query.prepare("SELECT * FROM rendezvous WHERE nom LIKE :nom ORDER BY id DESC LIMIT 1");
    query.bindValue(":nom", "%" + nom + "%");

    if (query.exec() && query.next()) {
        ui->nomEtPrenomLineEdit->setText(query.value("nom").toString());
        ui->numRoDeTLPhoneLineEdit->setText(query.value("telephone").toString());
        ui->dateDuRendezVousLineEdit->setText(query.value("date").toString());
        ui->heureDuRendezVousLineEdit->setText(query.value("heure").toString());
        setSelectedType(query.value("type").toString());
        setSelectedStatut(query.value("statut").toString());
        ui->textEdit->setPlainText(query.value("commentaire").toString());

        currentAppointmentId = query.value("id").toInt();

        QMessageBox::information(this, "Résultat", "Rendez-vous trouvé !");
    } else {
        QMessageBox::warning(this, "Aucun résultat", "Aucun rendez-vous trouvé pour ce nom.");
        currentAppointmentId = -1;
    }
}

// ✏️ UPDATE : Modifier un rendez-vous existant
void MainWindow::on_pushButton_2_clicked()
{
    if (currentAppointmentId == -1) {
        QMessageBox::warning(this, "Erreur",
                             "Veuillez d'abord rechercher un rendez-vous à modifier !");
        return;
    }

    QString nom = ui->nomEtPrenomLineEdit->text().trimmed();
    QString telephone = ui->numRoDeTLPhoneLineEdit->text().trimmed();
    QString date = ui->dateDuRendezVousLineEdit->text().trimmed();
    QString heure = ui->heureDuRendezVousLineEdit->text().trimmed();
    QString type = getSelectedType();
    QString statut = getSelectedStatut();
    QString commentaire = ui->textEdit->toPlainText().trimmed();

    if (nom.isEmpty() || telephone.isEmpty() || date.isEmpty() || heure.isEmpty() || type.isEmpty() || statut.isEmpty()) {
        QMessageBox::warning(this, "Champs vides", "Veuillez remplir tous les champs obligatoires !");
        return;
    }

    QSqlQuery query;
    query.prepare("UPDATE rendezvous SET nom=:nom, telephone=:telephone, date=:date, heure=:heure, "
                  "type=:type, statut=:statut, commentaire=:commentaire WHERE id=:id");

    query.bindValue(":nom", nom);
    query.bindValue(":telephone", telephone);
    query.bindValue(":date", date);
    query.bindValue(":heure", heure);
    query.bindValue(":type", type);
    query.bindValue(":statut", statut);
    query.bindValue(":commentaire", commentaire);
    query.bindValue(":id", currentAppointmentId);

    if (query.exec()) {
        QMessageBox::information(this, "Succès", "Rendez-vous modifié avec succès !");
        afficherTousLesClients();
    } else {
        QMessageBox::critical(this, "Erreur", "Échec de la modification : " + query.lastError().text());
    }
}

// ❌ DELETE : Supprimer un rendez-vous
void MainWindow::on_pushButton_3_clicked()
{
    if (currentAppointmentId == -1) {
        QMessageBox::warning(this, "Erreur",
                             "Veuillez d'abord rechercher un rendez-vous à supprimer !");
        return;
    }

    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Confirmation",
                                  "Êtes-vous sûr de vouloir supprimer ce rendez-vous ?",
                                  QMessageBox::Yes | QMessageBox::No);

    if (reply == QMessageBox::Yes) {
        QSqlQuery query;
        query.prepare("DELETE FROM rendezvous WHERE id = :id");
        query.bindValue(":id", currentAppointmentId);

        if (query.exec()) {
            QMessageBox::information(this, "Supprimé", "Rendez-vous supprimé avec succès !");
            reinitialiserFormulaire();
            afficherTousLesClients();
        } else {
            QMessageBox::critical(this, "Erreur", "Échec de la suppression : " + query.lastError().text());
        }
    }
}

// 📋 AFFICHER TOUS LES CLIENTS
void MainWindow::afficherTousLesClients()
{
    QSqlQuery query("SELECT nom, telephone, date, type, statut FROM rendezvous ORDER BY date DESC");

    ui->tableWidgetClients->setRowCount(0);
    ui->tableWidgetClients->setColumnCount(5);
    ui->tableWidgetClients->setHorizontalHeaderLabels({"Nom", "Téléphone", "Date RDV", "Type", "Statut"});

    int row = 0;
    while (query.next()) {
        ui->tableWidgetClients->insertRow(row);
        ui->tableWidgetClients->setItem(row, 0, new QTableWidgetItem(query.value(0).toString()));
        ui->tableWidgetClients->setItem(row, 1, new QTableWidgetItem(query.value(1).toString()));
        ui->tableWidgetClients->setItem(row, 2, new QTableWidgetItem(query.value(2).toString()));
        ui->tableWidgetClients->setItem(row, 3, new QTableWidgetItem(query.value(3).toString()));
        ui->tableWidgetClients->setItem(row, 4, new QTableWidgetItem(query.value(4).toString()));
        row++;
    }

    ui->tableWidgetClients->horizontalHeader()->setStretchLastSection(true);
}

// 🖱️ BOUTON POUR AFFICHER LES CLIENTS
void MainWindow::on_btnAfficherClients_clicked()
{
    afficherTousLesClients();
    QMessageBox::information(this, "Liste clients", "Liste des clients actualisée !");
}

// 🎨 APPLIQUER VOS COULEURS SPÉCIFIQUES
void MainWindow::applyCustomStyles()
{
    QString style = R"(
        QMainWindow { background-color: #ffffff; }

        QLabel#label {
            background-color: #00007f;
            color: white;
            font-weight: bold;
            font-size: 20px;
            padding: 10px;
        }

        QGroupBox {
            font-weight: bold;
            border: 2px solid #00007f;
            border-radius: 8px;
            margin-top: 1ex;
            padding-top: 10px;
            background-color: #ffffff;
        }

        QGroupBox::title {
            subcontrol-origin: margin;
            subcontrol-position: top center;
            padding: 0 10px;
            background-color: #00007f;
            color: white;
            border-radius: 4px;
        }

        QLineEdit {
            padding: 6px;
            border: 2px solid #cccccc;
            border-radius: 5px;
            font-size: 12px;
            background-color: white;
        }

        QLineEdit:focus {
            border-color: #00007f;
            background-color: #f0f8ff;
        }

        QRadioButton {
            spacing: 6px;
            font-size: 11px;
            color: #00007f;
        }

        QRadioButton::indicator {
            width: 14px;
            height: 14px;
            border: 2px solid #00007f;
            border-radius: 7px;
            background-color: white;
        }

        QRadioButton::indicator:checked {
            background-color: #00007f;
            border: 2px solid #00007f;
        }

        QTextEdit {
            border: 2px solid #cccccc;
            border-radius: 5px;
            padding: 6px;
            font-size: 12px;
            background-color: white;
        }

        QTextEdit:focus { border-color: #00007f; }

        QLabel { color: #00007f; font-weight: bold; }

        QStatusBar { background-color: #00007f; color: white; }

        QPushButton#pushButton {
            background-color: #28a745;
            color: white;
            font-weight: bold;
            border: none;
            border-radius: 6px;
            padding: 8px 15px;
        }

        QPushButton#pushButton:hover { background-color: #218838; }

        QPushButton#pushButton_2 {
            background-color: #00007f;
            color: white;
            font-weight: bold;
            border: none;
            border-radius: 6px;
            padding: 8px 15px;
        }

        QPushButton#pushButton_2:hover { background-color: #0000aa; }

        QPushButton#pushButton_3 {
            background-color: #dc3545;
            color: white;
            font-weight: bold;
            border: none;
            border-radius: 6px;
            padding: 8px 15px;
        }

        QPushButton#pushButton_3:hover { background-color: #c82333; }

        QPushButton#btnsearch {
            background-color: #17a2b8;
            color: white;
            font-weight: bold;
            border: none;
            border-radius: 4px;
            padding: 4px 8px;
            font-size: 11px;
        }

        QPushButton#btnsearch:hover { background-color: #138496; }

        QTableWidget {
            background-color: white;
            border: 1px solid #00007f;
            border-radius: 5px;
            font-size: 11px;
            gridline-color: #cccccc;
        }

        QTableWidget::item {
            padding: 5px;
            border-bottom: 1px solid #eeeeee;
        }

        QTableWidget::item:selected {
            background-color: #00007f;
            color: white;
        }

        QHeaderView::section {
            background-color: #00007f;
            color: white;
            font-weight: bold;
            padding: 5px;
            border: none;
        }

        QPushButton#btnAfficherClients {
            background-color: #6c757d;
            color: white;
            font-weight: bold;
            border: none;
            border-radius: 4px;
            padding: 5px 10px;
        }

        QPushButton#btnAfficherClients:hover { background-color: #5a6268; }
    )";

    this->setStyleSheet(style);
}
