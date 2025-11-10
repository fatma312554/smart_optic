/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QLineEdit *lineeditsearch;
    QPushButton *btnsearch;
    QGroupBox *groupBox;
    QWidget *formLayoutWidget;
    QFormLayout *formLayout;
    QLabel *lineeditnom;
    QLineEdit *nomEtPrenomLineEdit;
    QLabel *lineeditLabel;
    QLineEdit *numRoDeTLPhoneLineEdit;
    QGroupBox *groupBox_2;
    QWidget *formLayoutWidget_2;
    QFormLayout *formLayout_2;
    QLabel *dateeditrdv;
    QLineEdit *dateDuRendezVousLineEdit;
    QLabel *timeeditrdv;
    QLineEdit *heureDuRendezVousLineEdit;
    QGroupBox *groupBox_3;
    QRadioButton *radioButton;
    QRadioButton *radioButton_2;
    QRadioButton *radioButton_3;
    QGroupBox *groupBox_4;
    QRadioButton *radioButton_4;
    QRadioButton *radioButton_5;
    QRadioButton *radioButton_6;
    QLabel *label_3;
    QTextEdit *textEdit;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        QFont font;
        font.setPointSize(16);
        font.setBold(true);
        MainWindow->setFont(font);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(0, 0, 361, 41));
        QFont font1;
        font1.setBold(true);
        label->setFont(font1);
        label->setStyleSheet(QString::fromUtf8("QWidget {\n"
"    background-color: #00007f;\n"
"}\n"
"QLabel {\n"
"    color: white;\n"
"    font-weight: bold;\n"
"    font-size: 20px;\n"
"}\n"
""));
        lineeditsearch = new QLineEdit(centralwidget);
        lineeditsearch->setObjectName("lineeditsearch");
        lineeditsearch->setGeometry(QRect(230, 50, 121, 20));
        btnsearch = new QPushButton(centralwidget);
        btnsearch->setObjectName("btnsearch");
        btnsearch->setGeometry(QRect(270, 70, 81, 20));
        QFont font2;
        font2.setPointSize(11);
        font2.setBold(false);
        btnsearch->setFont(font2);
        groupBox = new QGroupBox(centralwidget);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(10, 40, 191, 81));
        QFont font3;
        font3.setPointSize(11);
        font3.setBold(true);
        font3.setItalic(true);
        groupBox->setFont(font3);
        formLayoutWidget = new QWidget(groupBox);
        formLayoutWidget->setObjectName("formLayoutWidget");
        formLayoutWidget->setGeometry(QRect(0, 20, 191, 51));
        formLayout = new QFormLayout(formLayoutWidget);
        formLayout->setObjectName("formLayout");
        formLayout->setContentsMargins(0, 0, 0, 0);
        lineeditnom = new QLabel(formLayoutWidget);
        lineeditnom->setObjectName("lineeditnom");
        QFont font4;
        font4.setPointSize(10);
        font4.setBold(false);
        font4.setItalic(false);
        lineeditnom->setFont(font4);

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, lineeditnom);

        nomEtPrenomLineEdit = new QLineEdit(formLayoutWidget);
        nomEtPrenomLineEdit->setObjectName("nomEtPrenomLineEdit");

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, nomEtPrenomLineEdit);

        lineeditLabel = new QLabel(formLayoutWidget);
        lineeditLabel->setObjectName("lineeditLabel");
        lineeditLabel->setFont(font4);

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, lineeditLabel);

        numRoDeTLPhoneLineEdit = new QLineEdit(formLayoutWidget);
        numRoDeTLPhoneLineEdit->setObjectName("numRoDeTLPhoneLineEdit");

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, numRoDeTLPhoneLineEdit);

        groupBox_2 = new QGroupBox(centralwidget);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setGeometry(QRect(10, 120, 211, 81));
        QFont font5;
        font5.setPointSize(12);
        font5.setBold(true);
        font5.setItalic(true);
        groupBox_2->setFont(font5);
        formLayoutWidget_2 = new QWidget(groupBox_2);
        formLayoutWidget_2->setObjectName("formLayoutWidget_2");
        formLayoutWidget_2->setGeometry(QRect(0, 20, 211, 51));
        formLayout_2 = new QFormLayout(formLayoutWidget_2);
        formLayout_2->setObjectName("formLayout_2");
        formLayout_2->setContentsMargins(0, 0, 0, 0);
        dateeditrdv = new QLabel(formLayoutWidget_2);
        dateeditrdv->setObjectName("dateeditrdv");
        QFont font6;
        font6.setPointSize(11);
        font6.setBold(false);
        font6.setItalic(false);
        dateeditrdv->setFont(font6);

        formLayout_2->setWidget(0, QFormLayout::ItemRole::LabelRole, dateeditrdv);

        dateDuRendezVousLineEdit = new QLineEdit(formLayoutWidget_2);
        dateDuRendezVousLineEdit->setObjectName("dateDuRendezVousLineEdit");

        formLayout_2->setWidget(0, QFormLayout::ItemRole::FieldRole, dateDuRendezVousLineEdit);

        timeeditrdv = new QLabel(formLayoutWidget_2);
        timeeditrdv->setObjectName("timeeditrdv");
        timeeditrdv->setFont(font6);

        formLayout_2->setWidget(1, QFormLayout::ItemRole::LabelRole, timeeditrdv);

        heureDuRendezVousLineEdit = new QLineEdit(formLayoutWidget_2);
        heureDuRendezVousLineEdit->setObjectName("heureDuRendezVousLineEdit");

        formLayout_2->setWidget(1, QFormLayout::ItemRole::FieldRole, heureDuRendezVousLineEdit);

        groupBox_3 = new QGroupBox(centralwidget);
        groupBox_3->setObjectName("groupBox_3");
        groupBox_3->setGeometry(QRect(10, 200, 120, 80));
        groupBox_3->setFont(font5);
        radioButton = new QRadioButton(groupBox_3);
        radioButton->setObjectName("radioButton");
        radioButton->setGeometry(QRect(10, 20, 101, 16));
        radioButton->setFont(font6);
        radioButton_2 = new QRadioButton(groupBox_3);
        radioButton_2->setObjectName("radioButton_2");
        radioButton_2->setGeometry(QRect(10, 40, 91, 16));
        radioButton_2->setFont(font6);
        radioButton_3 = new QRadioButton(groupBox_3);
        radioButton_3->setObjectName("radioButton_3");
        radioButton_3->setGeometry(QRect(10, 60, 101, 16));
        radioButton_3->setFont(font6);
        groupBox_4 = new QGroupBox(centralwidget);
        groupBox_4->setObjectName("groupBox_4");
        groupBox_4->setGeometry(QRect(230, 130, 181, 80));
        groupBox_4->setFont(font5);
        radioButton_4 = new QRadioButton(groupBox_4);
        radioButton_4->setObjectName("radioButton_4");
        radioButton_4->setGeometry(QRect(0, 20, 121, 16));
        radioButton_4->setFont(font6);
        radioButton_5 = new QRadioButton(groupBox_4);
        radioButton_5->setObjectName("radioButton_5");
        radioButton_5->setGeometry(QRect(0, 40, 121, 16));
        radioButton_5->setFont(font6);
        radioButton_6 = new QRadioButton(groupBox_4);
        radioButton_6->setObjectName("radioButton_6");
        radioButton_6->setGeometry(QRect(0, 60, 68, 16));
        radioButton_6->setFont(font6);
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(160, 220, 191, 16));
        QFont font7;
        font7.setPointSize(12);
        font7.setBold(true);
        label_3->setFont(font7);
        textEdit = new QTextEdit(centralwidget);
        textEdit->setObjectName("textEdit");
        textEdit->setGeometry(QRect(160, 240, 191, 21));
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(10, 290, 111, 31));
        pushButton->setFont(font7);
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #2ecc71;   /* vert clair agr\303\251able */\n"
"    color: white;\n"
"    border-radius: 8px;\n"
"    padding: 6px 12px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #27ae60;   /* vert fonc\303\251 au survol */\n"
"}\n"
""));
        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(140, 290, 71, 31));
        QFont font8;
        font8.setPointSize(11);
        font8.setBold(true);
        pushButton_2->setFont(font8);
        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setGeometry(QRect(220, 290, 91, 31));
        pushButton_3->setFont(font8);
        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Gestion des Rendez-vous ", nullptr));
        btnsearch->setText(QCoreApplication::translate("MainWindow", "rechercher", nullptr));
        groupBox->setTitle(QCoreApplication::translate("MainWindow", "informations clients", nullptr));
        lineeditnom->setText(QCoreApplication::translate("MainWindow", "nom et prenom", nullptr));
        lineeditLabel->setText(QCoreApplication::translate("MainWindow", "num\303\251ro de t\303\251l\303\251phone", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("MainWindow", "d\303\251tails du rendez-vous", nullptr));
        dateeditrdv->setText(QCoreApplication::translate("MainWindow", "date du rendez-vous", nullptr));
        timeeditrdv->setText(QCoreApplication::translate("MainWindow", "heure du rendez-vous", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("MainWindow", "Statut", nullptr));
        radioButton->setText(QCoreApplication::translate("MainWindow", "comfirm\303\251", nullptr));
        radioButton_2->setText(QCoreApplication::translate("MainWindow", "en attente", nullptr));
        radioButton_3->setText(QCoreApplication::translate("MainWindow", "annul\303\251", nullptr));
        groupBox_4->setTitle(QCoreApplication::translate("MainWindow", "Type de rendez-vous", nullptr));
        radioButton_4->setText(QCoreApplication::translate("MainWindow", "examen de vue", nullptr));
        radioButton_5->setText(QCoreApplication::translate("MainWindow", "livraison de lunettes", nullptr));
        radioButton_6->setText(QCoreApplication::translate("MainWindow", "controle", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "commentaire(facultatif)", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "enregistrer", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "modifier", nullptr));
        pushButton_3->setText(QCoreApplication::translate("MainWindow", "supprimer", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
