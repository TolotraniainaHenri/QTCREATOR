#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QPushButton>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Initialisation
    firstNumber = 0.0;
    waitingForSecondNumber = false;
    currentOperator = "";

    // Connexion des chiffres 0-9
    connect(ui->pushButton_0, &QPushButton::clicked, this, &MainWindow::digitPressed);
    connect(ui->pushButton_1, &QPushButton::clicked, this, &MainWindow::digitPressed);
    connect(ui->pushButton_2, &QPushButton::clicked, this, &MainWindow::digitPressed);
    connect(ui->pushButton_3, &QPushButton::clicked, this, &MainWindow::digitPressed);
    connect(ui->pushButton_4, &QPushButton::clicked, this, &MainWindow::digitPressed);
    connect(ui->pushButton_5, &QPushButton::clicked, this, &MainWindow::digitPressed);
    connect(ui->pushButton_6, &QPushButton::clicked, this, &MainWindow::digitPressed);
    connect(ui->pushButton_7, &QPushButton::clicked, this, &MainWindow::digitPressed);
    connect(ui->pushButton_8, &QPushButton::clicked, this, &MainWindow::digitPressed);
    connect(ui->pushButton_9, &QPushButton::clicked, this, &MainWindow::digitPressed);

    // Connexion du bouton virgule (point décimal)
    // Dans Qt Designer, nomme ce bouton "pushButton_decimal" (ou adapte)
    connect(ui->pushButton_decimal, &QPushButton::clicked, this, &MainWindow::decimalPressed);

    // Connexion des opérateurs
    connect(ui->pushButton_plus, &QPushButton::clicked, this, &MainWindow::operatorPressed);
    connect(ui->pushButton_minus, &QPushButton::clicked, this, &MainWindow::operatorPressed);
    connect(ui->pushButton_multiply, &QPushButton::clicked, this, &MainWindow::operatorPressed);
    connect(ui->pushButton_divide, &QPushButton::clicked, this, &MainWindow::operatorPressed);

    // Connexion de C et =
    connect(ui->pushButton_clear, &QPushButton::clicked, this, &MainWindow::clearPressed);
    connect(ui->pushButton_equal, &QPushButton::clicked, this, &MainWindow::equalPressed);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::digitPressed()
{
    QPushButton *button = qobject_cast<QPushButton*>(sender());
    if (!button) return;

    QString digit = button->text();
    QString currentText = ui->lineEdit->text();

    if (waitingForSecondNumber) {
        ui->lineEdit->setText(digit);
        waitingForSecondNumber = false;
    } else {
        if (currentText == "0" && digit != ".")
            ui->lineEdit->setText(digit);
        else
            ui->lineEdit->setText(currentText + digit);
    }
}

// Nouveau slot pour la virgule (point décimal)
void MainWindow::decimalPressed()
{
    QString currentText = ui->lineEdit->text();

    // Si on attend un second nombre, on commence par "0."
    if (waitingForSecondNumber) {
        ui->lineEdit->setText("0.");
        waitingForSecondNumber = false;
        return;
    }

    // Vérifier s'il y a déjà un point dans le nombre affiché
    if (!currentText.contains('.')) {
        ui->lineEdit->setText(currentText + ".");
    }
    // Si le point existe déjà, on ne fait rien
}

void MainWindow::operatorPressed()
{
    QPushButton *button = qobject_cast<QPushButton*>(sender());
    if (!button) return;

    firstNumber = ui->lineEdit->text().toDouble();
    currentOperator = button->text();
    waitingForSecondNumber = true;
}

void MainWindow::clearPressed()
{
    ui->lineEdit->setText("0");
    firstNumber = 0.0;
    currentOperator = "";
    waitingForSecondNumber = false;
}

void MainWindow::equalPressed()
{
    double secondNumber = ui->lineEdit->text().toDouble();
    double result = 0.0;

    if (currentOperator == "+")
        result = firstNumber + secondNumber;
    else if (currentOperator == "-")
        result = firstNumber - secondNumber;
    else if (currentOperator == "*")
        result = firstNumber * secondNumber;
    else if (currentOperator == "/") {
        if (secondNumber != 0.0)
            result = firstNumber / secondNumber;
        else
            result = 0.0;
    } else {
        result = secondNumber;
    }

    ui->lineEdit->setText(QString::number(result));
    firstNumber = result;
    waitingForSecondNumber = true;
}

