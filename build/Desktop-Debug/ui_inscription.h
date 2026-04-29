/********************************************************************************
** Form generated from reading UI file 'inscription.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_INSCRIPTION_H
#define UI_INSCRIPTION_H

#include <QtCore/QDate>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Inscription
{
public:
    QWidget *centralwidget;
    QFrame *frame;
    QLabel *labelTitreLogin;
    QLineEdit *linUsername;
    QLineEdit *linePassword;
    QPushButton *pushButton;
    QLabel *labelInfoLogin;
    QFrame *frame_2;
    QWidget *widget;
    QLabel *labelTitreFormulaire;
    QLineEdit *lineNom;
    QLineEdit *linePrenom;
    QDateEdit *datenaissance;
    QPushButton *bouttonInscrire;
    QPushButton *bouttonModifier;
    QPushButton *bouttonEffacer;
    QWidget *widget_2;
    QLabel *labelTitreListe;
    QLabel *labelCompteur;
    QPushButton *bouttonVersLogin;
    QLineEdit *lineRecherche;
    QPushButton *bouttonRecherche;
    QPushButton *bouttonReinitialiser;
    QTableWidget *tablePersonnes;
    QPushButton *bouttonPremiere;
    QPushButton *bouttonPrecedente;
    QLabel *labelPage;
    QPushButton *bouttonSuivante;
    QPushButton *bouttonDerniere;
    QLabel *labelRaccourci;
    QLabel *labelInfoPagination;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *Inscription)
    {
        if (Inscription->objectName().isEmpty())
            Inscription->setObjectName("Inscription");
        Inscription->resize(1298, 717);
        centralwidget = new QWidget(Inscription);
        centralwidget->setObjectName("centralwidget");
        frame = new QFrame(centralwidget);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(479, 120, 341, 420));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        labelTitreLogin = new QLabel(frame);
        labelTitreLogin->setObjectName("labelTitreLogin");
        labelTitreLogin->setGeometry(QRect(0, 10, 341, 40));
        labelTitreLogin->setAlignment(Qt::AlignmentFlag::AlignCenter);
        linUsername = new QLineEdit(frame);
        linUsername->setObjectName("linUsername");
        linUsername->setGeometry(QRect(30, 80, 281, 45));
        linePassword = new QLineEdit(frame);
        linePassword->setObjectName("linePassword");
        linePassword->setGeometry(QRect(30, 165, 281, 45));
        linePassword->setEchoMode(QLineEdit::EchoMode::Password);
        pushButton = new QPushButton(frame);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(80, 250, 181, 50));
        labelInfoLogin = new QLabel(frame);
        labelInfoLogin->setObjectName("labelInfoLogin");
        labelInfoLogin->setGeometry(QRect(30, 320, 281, 30));
        labelInfoLogin->setAlignment(Qt::AlignmentFlag::AlignCenter);
        frame_2 = new QFrame(centralwidget);
        frame_2->setObjectName("frame_2");
        frame_2->setGeometry(QRect(0, 0, 1298, 717));
        frame_2->setFrameShape(QFrame::Shape::StyledPanel);
        frame_2->setFrameShadow(QFrame::Shadow::Raised);
        widget = new QWidget(frame_2);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(10, 10, 460, 320));
        labelTitreFormulaire = new QLabel(widget);
        labelTitreFormulaire->setObjectName("labelTitreFormulaire");
        labelTitreFormulaire->setGeometry(QRect(10, 5, 440, 35));
        lineNom = new QLineEdit(widget);
        lineNom->setObjectName("lineNom");
        lineNom->setGeometry(QRect(10, 50, 360, 45));
        linePrenom = new QLineEdit(widget);
        linePrenom->setObjectName("linePrenom");
        linePrenom->setGeometry(QRect(10, 110, 360, 45));
        datenaissance = new QDateEdit(widget);
        datenaissance->setObjectName("datenaissance");
        datenaissance->setGeometry(QRect(10, 170, 360, 45));
        datenaissance->setCalendarPopup(true);
        datenaissance->setDate(QDate(2000, 1, 1));
        bouttonInscrire = new QPushButton(widget);
        bouttonInscrire->setObjectName("bouttonInscrire");
        bouttonInscrire->setGeometry(QRect(10, 255, 120, 50));
        bouttonModifier = new QPushButton(widget);
        bouttonModifier->setObjectName("bouttonModifier");
        bouttonModifier->setGeometry(QRect(150, 255, 120, 50));
        bouttonEffacer = new QPushButton(widget);
        bouttonEffacer->setObjectName("bouttonEffacer");
        bouttonEffacer->setGeometry(QRect(290, 255, 120, 50));
        widget_2 = new QWidget(frame_2);
        widget_2->setObjectName("widget_2");
        widget_2->setGeometry(QRect(490, 10, 800, 661));
        labelTitreListe = new QLabel(widget_2);
        labelTitreListe->setObjectName("labelTitreListe");
        labelTitreListe->setGeometry(QRect(200, 300, 350, 35));
        labelCompteur = new QLabel(widget_2);
        labelCompteur->setObjectName("labelCompteur");
        labelCompteur->setGeometry(QRect(560, 5, 130, 35));
        labelCompteur->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        bouttonVersLogin = new QPushButton(widget_2);
        bouttonVersLogin->setObjectName("bouttonVersLogin");
        bouttonVersLogin->setGeometry(QRect(700, 5, 90, 35));
        lineRecherche = new QLineEdit(widget_2);
        lineRecherche->setObjectName("lineRecherche");
        lineRecherche->setGeometry(QRect(0, 60, 400, 45));
        bouttonRecherche = new QPushButton(widget_2);
        bouttonRecherche->setObjectName("bouttonRecherche");
        bouttonRecherche->setGeometry(QRect(415, 60, 130, 45));
        bouttonReinitialiser = new QPushButton(widget_2);
        bouttonReinitialiser->setObjectName("bouttonReinitialiser");
        bouttonReinitialiser->setGeometry(QRect(560, 60, 130, 45));
        tablePersonnes = new QTableWidget(widget_2);
        if (tablePersonnes->columnCount() < 4)
            tablePersonnes->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tablePersonnes->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tablePersonnes->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tablePersonnes->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tablePersonnes->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        tablePersonnes->setObjectName("tablePersonnes");
        tablePersonnes->setGeometry(QRect(0, 350, 795, 271));
        tablePersonnes->setEditTriggers(QAbstractItemView::EditTrigger::NoEditTriggers);
        tablePersonnes->setAlternatingRowColors(true);
        tablePersonnes->setSelectionMode(QAbstractItemView::SelectionMode::SingleSelection);
        tablePersonnes->setSelectionBehavior(QAbstractItemView::SelectionBehavior::SelectRows);
        bouttonPremiere = new QPushButton(widget_2);
        bouttonPremiere->setObjectName("bouttonPremiere");
        bouttonPremiere->setGeometry(QRect(180, 630, 40, 30));
        bouttonPrecedente = new QPushButton(widget_2);
        bouttonPrecedente->setObjectName("bouttonPrecedente");
        bouttonPrecedente->setGeometry(QRect(225, 630, 40, 30));
        labelPage = new QLabel(widget_2);
        labelPage->setObjectName("labelPage");
        labelPage->setGeometry(QRect(270, 630, 110, 30));
        labelPage->setAlignment(Qt::AlignmentFlag::AlignCenter);
        bouttonSuivante = new QPushButton(widget_2);
        bouttonSuivante->setObjectName("bouttonSuivante");
        bouttonSuivante->setGeometry(QRect(385, 630, 40, 30));
        bouttonDerniere = new QPushButton(widget_2);
        bouttonDerniere->setObjectName("bouttonDerniere");
        bouttonDerniere->setGeometry(QRect(430, 630, 40, 30));
        labelRaccourci = new QLabel(widget_2);
        labelRaccourci->setObjectName("labelRaccourci");
        labelRaccourci->setGeometry(QRect(510, 300, 260, 30));
        labelRaccourci->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        labelInfoPagination = new QLabel(widget_2);
        labelInfoPagination->setObjectName("labelInfoPagination");
        labelInfoPagination->setGeometry(QRect(480, 630, 200, 30));
        labelInfoPagination->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);
        Inscription->setCentralWidget(centralwidget);
        menubar = new QMenuBar(Inscription);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1298, 23));
        Inscription->setMenuBar(menubar);
        statusbar = new QStatusBar(Inscription);
        statusbar->setObjectName("statusbar");
        Inscription->setStatusBar(statusbar);

        retranslateUi(Inscription);

        QMetaObject::connectSlotsByName(Inscription);
    } // setupUi

    void retranslateUi(QMainWindow *Inscription)
    {
        Inscription->setWindowTitle(QCoreApplication::translate("Inscription", "Syst\303\250me d'Inscription", nullptr));
        labelTitreLogin->setText(QCoreApplication::translate("Inscription", "  Connexion", nullptr));
        linUsername->setPlaceholderText(QCoreApplication::translate("Inscription", "Username", nullptr));
        linePassword->setPlaceholderText(QCoreApplication::translate("Inscription", "Password", nullptr));
        pushButton->setText(QCoreApplication::translate("Inscription", "Se connecter", nullptr));
        labelInfoLogin->setText(QString());
        labelTitreFormulaire->setText(QCoreApplication::translate("Inscription", " Formulaire d'inscription", nullptr));
        lineNom->setPlaceholderText(QCoreApplication::translate("Inscription", "Nom : (ex: RAKOTO)", nullptr));
        linePrenom->setPlaceholderText(QCoreApplication::translate("Inscription", "Prenom : (ex: Jean)", nullptr));
        datenaissance->setDisplayFormat(QCoreApplication::translate("Inscription", "dd/MM/yyyy", nullptr));
        bouttonInscrire->setText(QCoreApplication::translate("Inscription", " Inscrire", nullptr));
        bouttonModifier->setText(QCoreApplication::translate("Inscription", " Modifier", nullptr));
        bouttonEffacer->setText(QCoreApplication::translate("Inscription", " Effacer", nullptr));
        labelTitreListe->setText(QCoreApplication::translate("Inscription", "  Liste des personnes inscrites", nullptr));
        labelCompteur->setText(QCoreApplication::translate("Inscription", "Total : 0", nullptr));
        bouttonVersLogin->setText(QCoreApplication::translate("Inscription", " Login", nullptr));
        lineRecherche->setPlaceholderText(QCoreApplication::translate("Inscription", "Rechercher par nom ou pr\303\251nom...", nullptr));
        bouttonRecherche->setText(QCoreApplication::translate("Inscription", " Rechercher", nullptr));
        bouttonReinitialiser->setText(QCoreApplication::translate("Inscription", "\342\206\251 R\303\251initialiser", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tablePersonnes->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("Inscription", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tablePersonnes->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("Inscription", "Nom", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tablePersonnes->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("Inscription", "Pr\303\251nom", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tablePersonnes->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("Inscription", "Date de naissance", nullptr));
        bouttonPremiere->setText(QCoreApplication::translate("Inscription", "|<", nullptr));
        bouttonPrecedente->setText(QCoreApplication::translate("Inscription", "<", nullptr));
        labelPage->setText(QCoreApplication::translate("Inscription", "Page 0 / 0", nullptr));
        bouttonSuivante->setText(QCoreApplication::translate("Inscription", ">", nullptr));
        bouttonDerniere->setText(QCoreApplication::translate("Inscription", ">|", nullptr));
        labelRaccourci->setText(QCoreApplication::translate("Inscription", "Ctrl+C : annuler suppression", nullptr));
        labelInfoPagination->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class Inscription: public Ui_Inscription {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_INSCRIPTION_H
