#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QPushButton>
#include <QDebug>
#include <cmath>
#include <QGraphicsDropShadowEffect>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , valeurActuelle("")
    , operateur("")
    , revision("")
{
    ui->setupUi(this);

    // (largeur,hauteur)
    setFixedSize(290, 420);
    setWindowFlags(windowFlags() & ~Qt::WindowMaximizeButtonHint);





    // ==============================================
    // CONNEXIONS DES BOUTONS
    // ==============================================


    // Connexion des boutons numériques
    connect(ui->pushButton_0, SIGNAL(clicked()), this, SLOT(on_pushButton_Nombre()));
    connect(ui->pushButton_1, SIGNAL(clicked()), this, SLOT(on_pushButton_Nombre()));
    connect(ui->pushButton_2, SIGNAL(clicked()), this, SLOT(on_pushButton_Nombre()));
    connect(ui->pushButton_3, SIGNAL(clicked()), this, SLOT(on_pushButton_Nombre()));
    connect(ui->pushButton_4, SIGNAL(clicked()), this, SLOT(on_pushButton_Nombre()));
    connect(ui->pushButton_5, SIGNAL(clicked()), this, SLOT(on_pushButton_Nombre()));
    connect(ui->pushButton_6, SIGNAL(clicked()), this, SLOT(on_pushButton_Nombre()));
    connect(ui->pushButton_7, SIGNAL(clicked()), this, SLOT(on_pushButton_Nombre()));
    connect(ui->pushButton_8, SIGNAL(clicked()), this, SLOT(on_pushButton_Nombre()));
    connect(ui->pushButton_9, SIGNAL(clicked()), this, SLOT(on_pushButton_Nombre()));

    // Connexion des boutons opérateurs
    connect(ui->pushButton_add, SIGNAL(clicked()), this, SLOT(on_pushButton_operateur()));
    connect(ui->pushButton_diff, SIGNAL(clicked()), this, SLOT(on_pushButton_operateur()));
    connect(ui->pushButton_division, SIGNAL(clicked()), this, SLOT(on_pushButton_operateur()));
    connect(ui->pushButton_mult, SIGNAL(clicked()), this, SLOT(on_pushButton_operateur()));

    // Connexion des autres boutons
    connect(ui->pushButton_egale, SIGNAL(clicked()), this, SLOT(on_pushButton_egale()));
    connect(ui->pushButton_suppr, SIGNAL(clicked()), this, SLOT(on_pushButton_suppr()));
    connect(ui->pushButton_decimal, SIGNAL(clicked()), this, SLOT(on_pushButton_decimal()));
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_Nombre()
{
    QPushButton *bouton = qobject_cast<QPushButton*>(sender());
    if (bouton) {
        QString boutons = bouton->text();
        valeurActuelle += boutons;
        ui->lineEdit1->setText(valeurActuelle);
    }
}
void MainWindow::on_pushButton_decimal()
{
    // Version simplifiée
    if (!valeurActuelle.isEmpty()) {
        // Vérifier si le dernier caractère n'est pas déjà un point
        QChar dernierChar = valeurActuelle[valeurActuelle.length() - 1];
        if (dernierChar != '.') {
            valeurActuelle += ".";
            ui->lineEdit1->setText(valeurActuelle);
        }
    } else {
        // Si l'expression est vide, commencer par "0."
        valeurActuelle = "0.";
        ui->lineEdit1->setText("cou!");
    }
}
void MainWindow::on_pushButton_operateur()
{
    QPushButton *bouton = qobject_cast<QPushButton*>(sender());
    if (bouton) {
        QString boutons = bouton->text();

        // Éviter d'ajouter un opérateur si l'expression est vide
        if (!valeurActuelle.isEmpty()) {
            // Vérifier si le dernier caractère n'est pas déjà un opérateur
            QChar dernierChar = valeurActuelle[valeurActuelle.length() - 1];
            if (dernierChar != '+' && dernierChar != '-' && dernierChar != '*' && dernierChar != '/') {
                valeurActuelle += boutons;
                ui->lineEdit1->setText(valeurActuelle);
            }
        }
    }
}

void MainWindow::on_pushButton_suppr()
{
    valeurActuelle = "";
    ui->lineEdit1->clear();
    ui->lineEdit->clear();
}

// Fonction pour évaluer une expression avec priorité des opérateurs
double MainWindow::evaluerExpression(const QString& expression)
{
    // Supprimer les espaces
    QString expr = expression;
    expr.remove(" ");

    // Séparer les nombres et opérateurs
    QList<double> nombres;
    QList<QChar> operateurs;

    QString nombreCourant = "";

    for (int i = 0; i < expr.length(); i++) {
        QChar c = expr[i];

        if (c.isDigit() || c == '.') {
            nombreCourant += c;
        } else if (c == '+' || c == '-' || c == '*' || c == '/') {
            if (!nombreCourant.isEmpty()) {
                nombres.append(nombreCourant.toDouble());
                nombreCourant = "";
            }
            operateurs.append(c);
        }
    }

    // Ajouter le dernier nombre
    if (!nombreCourant.isEmpty()) {
        nombres.append(nombreCourant.toDouble());
    }

    // Calculer d'abord les multiplications et divisions (priorité)
    for (int i = 0; i < operateurs.size(); i++) {
        if (operateurs[i] == '*' || operateurs[i] == '/') {
            double resultat;
            if (operateurs[i] == '*') {
                resultat = nombres[i] * nombres[i + 1];
            } else { // '/'
                if (nombres[i + 1] == 0) {
                    return 0; // Éviter division par zéro
                }
                resultat = nombres[i] / nombres[i + 1];
            }

            // Remplacer les deux nombres par le résultat
            nombres.removeAt(i);
            nombres.removeAt(i);
            nombres.insert(i, resultat);
            operateurs.removeAt(i);
            i--; // Revenir en arrière pour vérifier le nouvel opérateur
        }
    }

    // Ensuite les additions et soustractions
    double resultat = nombres[0];
    for (int i = 0; i < operateurs.size(); i++) {
        if (operateurs[i] == '+') {
            resultat += nombres[i + 1];
        } else if (operateurs[i] == '-') {
            resultat -= nombres[i + 1];
        }
    }

    return resultat;
}

// Fonction convertir (simplifiée, mais peut être supprimée si vous utilisez evaluerExpression)
double MainWindow::convertir(const QString& elements)
{
    return evaluerExpression(elements);
}

void MainWindow::on_pushButton_egale()
{
    if (valeurActuelle.isEmpty()) {
        return;
    }

    // Vérifier que l'expression ne se termine pas par un opérateur
    QChar dernierChar = valeurActuelle[valeurActuelle.length() - 1];
    if (dernierChar == '+' || dernierChar == '-' || dernierChar == '*' || dernierChar == '/') {
        ui->lineEdit->setText("Erreur");
        return;
    }

    double resultat = evaluerExpression(valeurActuelle);

    // Afficher le résultat avec gestion des nombres entiers
    if (resultat == std::floor(resultat)) {
        // Si c'est un entier, afficher sans décimales
        ui->lineEdit->setText(QString::number(static_cast<int>(resultat)));
    } else {
        // Sinon afficher avec 10 décimales maximum
        ui->lineEdit->setText(QString::number(resultat, 'f', 10));
    }

    // Optionnel : mettre à jour valeurActuelle pour continuer le calcul
    // valeurActuelle = ui->lineEdit->text();
}
