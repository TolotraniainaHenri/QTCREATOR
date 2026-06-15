#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QString>
#include <QList>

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
    void on_pushButton_Nombre();
    void on_pushButton_operateur();
    void on_pushButton_egale();
    void on_pushButton_suppr();
    double convertir(const QString& expression);
    double evaluerExpression(const QString& expression);
    void on_pushButton_decimal();

private:
    Ui::MainWindow *ui;
    QString valeurActuelle;
    QString operateur;
    QString revision;
    QList<QString> elements;
};

#endif // MAINWINDOW_H
