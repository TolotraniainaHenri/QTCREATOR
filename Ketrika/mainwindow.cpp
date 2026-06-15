#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{

    ui->setupUi(this);


   /* connect(ui->pushButton_1, SIGNAL(clicked(bool)), this, SLOT(on_pushButton_1_clicked()));
    connect(ui->pushButton_2,SIGNAL(clicked(bool)), this, SLOT(on_pushButton_2_clicked()));
    connect(ui->pushButton_add,SIGNAL(clicked(bool)), this, SLOT(on_pushButton_add_clicked()));
    connect(ui->pushButton_egale,SIGNAL(clicked(bool)), this, SLOT(on_pushButton_egale_clicked()));*/
}

MainWindow::~MainWindow()
{
    delete ui;
}

double premierValeur = 0;
double dexiemeValeur = 0;
QString operateur = "";
QString revision = "";

void MainWindow::on_pushButton_1_clicked()
{
    QString  valeurActuelle = ui->lineEdit->text();
    valeurActuelle += "1";
    ui->lineEdit->setText(valeurActuelle);

   //------------------------------------
    ui->lineEdit0->setText(valeurActuelle);
    if (revision != ""){
        revision = revision + valeurActuelle;
         ui->lineEdit0->setText(revision);
    }
}

void MainWindow::on_pushButton_2_clicked()
{
    QString valeurActuelle = ui->lineEdit->text();
    valeurActuelle += "2";
    ui->lineEdit->setText(valeurActuelle);


    //------------------------------------
    ui->lineEdit0->setText(valeurActuelle);
    if (revision != ""){
        revision = revision + valeurActuelle;
        ui->lineEdit0->setText(revision);
    }
}




void MainWindow::on_pushButton_0_clicked()
{
    QString  valeurActuelle = ui->lineEdit->text();
    valeurActuelle += "0";
    ui->lineEdit->setText(valeurActuelle);


    //------------------------------------
    ui->lineEdit0->setText(valeurActuelle);
    if (revision != ""){
        revision = revision + valeurActuelle;
        ui->lineEdit0->setText(revision);
    }
}



void MainWindow::on_pushButton_3_clicked()
{

    QString  valeurActuelle = ui->lineEdit->text();
    valeurActuelle += "3";
    ui->lineEdit->setText(valeurActuelle);


    //------------------------------------
    ui->lineEdit0->setText(valeurActuelle);
    if (revision != ""){
        revision = revision + valeurActuelle;
        ui->lineEdit0->setText(revision);
    }
}


void MainWindow::on_pushButton_4_clicked()
{

    QString  valeurActuelle = ui->lineEdit->text();
    valeurActuelle += "4";
    ui->lineEdit->setText(valeurActuelle);


    //------------------------------------
    ui->lineEdit0->setText(valeurActuelle);
    if (revision != ""){
        revision = revision + valeurActuelle;
        ui->lineEdit0->setText(revision);
    }
}


void MainWindow::on_pushButton_5_clicked()
{

    QString  valeurActuelle = ui->lineEdit->text();
    valeurActuelle += "5";
    ui->lineEdit->setText(valeurActuelle);



    //------------------------------------
    ui->lineEdit0->setText(valeurActuelle);
    if (revision != ""){
        revision = revision + valeurActuelle;
        ui->lineEdit0->setText(revision);
    }
}


void MainWindow::on_pushButton_6_clicked()
{

    QString  valeurActuelle = ui->lineEdit->text();
    valeurActuelle += "6";
    ui->lineEdit->setText(valeurActuelle);



    //------------------------------------
    ui->lineEdit0->setText(valeurActuelle);
    if (revision != ""){
        revision = revision + valeurActuelle;
        ui->lineEdit0->setText(revision);
    }
}


void MainWindow::on_pushButton_7_clicked()
{

    QString  valeurActuelle = ui->lineEdit->text();
    valeurActuelle += "7";
    ui->lineEdit->setText(valeurActuelle);


    //------------------------------------
    ui->lineEdit0->setText(valeurActuelle);
    if (revision != ""){
        revision = revision + valeurActuelle;
        ui->lineEdit0->setText(revision);
    }
}


void MainWindow::on_pushButton_8_clicked()
{

    QString  valeurActuelle = ui->lineEdit->text();
    valeurActuelle += "8";
    ui->lineEdit->setText(valeurActuelle);


    //------------------------------------
    ui->lineEdit0->setText(valeurActuelle);
    if (revision != ""){
        revision = revision + valeurActuelle;
        ui->lineEdit0->setText(revision);
    }
}


void MainWindow::on_pushButton_9_clicked()
{

    QString  valeurActuelle = ui->lineEdit->text();
    valeurActuelle += "9";
    ui->lineEdit->setText(valeurActuelle);


    //------------------------------------
    ui->lineEdit0->setText(valeurActuelle);
    if (revision != ""){
        revision = revision + valeurActuelle;
        ui->lineEdit0->setText(revision);
    }
}

void MainWindow::on_pushButton_add_clicked()
{
    premierValeur = ui->lineEdit->text().toDouble();
    operateur = "+";
    ui->lineEdit->clear();

    //--------------------------------------------------
    revision = ui->lineEdit0->text() + operateur;
    ui->lineEdit0->setText(revision);

}


void MainWindow::on_pushButton_diff_clicked()
{
    premierValeur =ui->lineEdit->text().toDouble();
    operateur = "-";
    ui->lineEdit->clear();


    //--------------------------------------------------
    revision = ui->lineEdit0->text() + operateur;
    ui->lineEdit0->setText(revision);

}

void MainWindow::on_pushButton_div_clicked()
{
    premierValeur =ui->lineEdit->text().toDouble();
    operateur = "/";
    ui->lineEdit->clear();


    //--------------------------------------------------
    revision = ui->lineEdit0->text() + operateur;
    ui->lineEdit0->setText(revision);

}

void MainWindow::on_pushButton_mult_clicked()
{
    premierValeur =ui->lineEdit->text().toDouble();
    operateur = "*";
    ui->lineEdit->clear();


    //--------------------------------------------------
    revision = ui->lineEdit0->text() + operateur;
    ui->lineEdit0->setText(revision);

}

void MainWindow::on_pushButton_suppr_clicked()
{

    premierValeur = 0;
    dexiemeValeur = 0;
    ui->lineEdit->clear();

    //-------------------------------------------------------
    revision = "";
    ui->lineEdit0->clear();
}

void MainWindow::on_pushButton_egale_clicked()
{   double resultat = 0;
    dexiemeValeur = ui->lineEdit->text().toDouble();
    if (operateur =="+"){
        resultat = premierValeur + dexiemeValeur;
    }
    else if(operateur == "-"){
        resultat = premierValeur - dexiemeValeur;
    }
    else if(operateur == "/"){
        if(dexiemeValeur!=0){
            resultat =  premierValeur/dexiemeValeur;
        }
        else{
            ui->lineEdit->clear();
        }
    }
    else if(operateur == "*"){
        resultat = premierValeur * dexiemeValeur;}


    ui->lineEdit->setText(QString::number(resultat));


    //---------------------------------------------------
    QString E = " = ";
    revision = revision + E + QString::number(resultat);
    ui->lineEdit0->setText(revision);


}
