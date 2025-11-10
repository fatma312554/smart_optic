#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QSqlDatabase>
#include <QSqlQuery>
#include <QMessageBox>
#include <QTableWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_pushButton_clicked();   // Enregistrer
    void on_pushButton_2_clicked(); // Modifier
    void on_pushButton_3_clicked(); // Supprimer
    void on_btnsearch_clicked();    // Rechercher
    void on_btnAfficherClients_clicked();  // Afficher tous les clients

private:
    Ui::MainWindow *ui;
    void connectDatabase();
    QString getSelectedType();
    QString getSelectedStatut();
    void setSelectedType(const QString &type);
    void setSelectedStatut(const QString &statut);
    void applyCustomStyles();
    void afficherTousLesClients();
    void reinitialiserFormulaire();  // NOUVELLE MÉTHODE

    int currentAppointmentId;
};

#endif // MAINWINDOW_H
