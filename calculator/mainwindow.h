#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void digitPressed();       // chiffres 0-9
    void decimalPressed();     // bouton virgule (.)
    void operatorPressed();    // + - * /
    void clearPressed();       // C
    void equalPressed();       // =


private:
    Ui::MainWindow *ui;

    double firstNumber;
    QString currentOperator;
    bool waitingForSecondNumber;
};

#endif // MAINWINDOW_H
