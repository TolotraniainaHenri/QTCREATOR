/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLineEdit *lineEdit;
    QPushButton *pushButton_suppr;
    QPushButton *pushButton_division;
    QPushButton *pushButton_7;
    QPushButton *pushButton_mult;
    QPushButton *pushButton_sup;
    QPushButton *pushButton_diff;
    QPushButton *pushButton_add;
    QPushButton *pushButton_egale;
    QPushButton *pushButton_8;
    QPushButton *pushButton_9;
    QPushButton *pushButton_4;
    QPushButton *pushButton_5;
    QPushButton *pushButton_6;
    QPushButton *pushButton_1;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QPushButton *pushButton_0;
    QPushButton *pushButton_ans;
    QPushButton *pushButton_decimal;
    QLineEdit *lineEdit1;
    QLabel *label_titre;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(291, 413);
        MainWindow->setMaximumSize(QSize(291, 413));
        MainWindow->setStyleSheet(QString::fromUtf8("MainWindow {\n"
"    background-color: #1a1a1a;\n"
"     border-radius: 10px 10px 10px 10px;\n"
"     font-weight:bold;\n"
"}"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        lineEdit = new QLineEdit(centralwidget);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setGeometry(QRect(10, 60, 271, 31));
        lineEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-bottom-left-radius: 12px;\n"
"    border-bottom-right-radius: 12px;\n"
"    border: 2px solid #2a2a2a;\n"
"    border-top: 1px solid #2a2a2a;\n"
"    padding: 6px 10px;\n"
"	background-color: rgb(82, 94, 99);\n"
"  font-weigth:bold;\n"
"    color: white;\n"
"   }"));
        lineEdit->setReadOnly(true);
        pushButton_suppr = new QPushButton(centralwidget);
        pushButton_suppr->setObjectName(QString::fromUtf8("pushButton_suppr"));
        pushButton_suppr->setGeometry(QRect(10, 110, 61, 51));
        pushButton_suppr->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #e74c3c,\n"
"                                stop: 1 #c0392b);\n"
"    border: none;\n"
"    border-radius: 6px;\n"
"    color: white;\n"
"    padding: 8px 16px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ec7063,\n"
"                                stop: 1 #e74c3c);\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #a93226,\n"
"                                stop: 1 #922b21);\n"
"}\n"
""));
        pushButton_division = new QPushButton(centralwidget);
        pushButton_division->setObjectName(QString::fromUtf8("pushButton_division"));
        pushButton_division->setGeometry(QRect(80, 110, 61, 51));
        pushButton_division->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ffaa44,\n"
"                                stop: 1 #ff8800);\n"
"    border: 1px solid #ffcc77;\n"
"    border-radius: 5px;\n"
"    color: white;\n"
"    padding: 8px 16px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ffcc66,\n"
"                                stop: 1 #ffaa44);\n"
"    border-color: #ffdd99;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #e07a00,\n"
"                                stop: 1 #cc6600);\n"
"}"));
        pushButton_7 = new QPushButton(centralwidget);
        pushButton_7->setObjectName(QString::fromUtf8("pushButton_7"));
        pushButton_7->setGeometry(QRect(10, 170, 61, 51));
        pushButton_7->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #4a4a4a,\n"
"                                stop: 1 #2a2a2a);\n"
"    border: 1px solid #5a5a5a;\n"
"    border-radius: 6px;\n"
"    color: white;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #5a5a5a,\n"
"                                stop: 1 #3a3a3a);\n"
"    border-color: #7a7a7a;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #2a2a2a,\n"
"                                stop: 1 #4a4a4a);\n"
"}"));
        pushButton_mult = new QPushButton(centralwidget);
        pushButton_mult->setObjectName(QString::fromUtf8("pushButton_mult"));
        pushButton_mult->setGeometry(QRect(150, 110, 61, 51));
        pushButton_mult->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ffaa44,\n"
"                                stop: 1 #ff8800);\n"
"    border: 1px solid #ffcc77;\n"
"    border-radius: 5px;\n"
"    color: white;\n"
"    padding: 8px 16px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ffcc66,\n"
"                                stop: 1 #ffaa44);\n"
"    border-color: #ffdd99;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #e07a00,\n"
"                                stop: 1 #cc6600);\n"
"}"));
        pushButton_sup = new QPushButton(centralwidget);
        pushButton_sup->setObjectName(QString::fromUtf8("pushButton_sup"));
        pushButton_sup->setGeometry(QRect(220, 110, 61, 51));
        pushButton_sup->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ffaa44,\n"
"                                stop: 1 #ff8800);\n"
"    border: 1px solid #ffcc77;\n"
"    border-radius: 5px;\n"
"    color: white;\n"
"    padding: 8px 1px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ffcc66,\n"
"                                stop: 1 #ffaa44);\n"
"    border-color: #ffdd99;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #e07a00,\n"
"                                stop: 1 #cc6600);\n"
"}"));
        pushButton_diff = new QPushButton(centralwidget);
        pushButton_diff->setObjectName(QString::fromUtf8("pushButton_diff"));
        pushButton_diff->setGeometry(QRect(220, 170, 61, 51));
        pushButton_diff->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ffaa44,\n"
"                                stop: 1 #ff8800);\n"
"    border: 1px solid #ffcc77;\n"
"    border-radius: 5px;\n"
"    color: white;\n"
"    padding: 8px 16px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ffcc66,\n"
"                                stop: 1 #ffaa44);\n"
"    border-color: #ffdd99;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #e07a00,\n"
"                                stop: 1 #cc6600);\n"
"}"));
        pushButton_add = new QPushButton(centralwidget);
        pushButton_add->setObjectName(QString::fromUtf8("pushButton_add"));
        pushButton_add->setGeometry(QRect(220, 230, 61, 51));
        pushButton_add->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ffaa44,\n"
"                                stop: 1 #ff8800);\n"
"    border: 1px solid #ffcc77;\n"
"    border-radius: 5px;\n"
"    color: white;\n"
"    padding: 8px 16px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ffcc66,\n"
"                                stop: 1 #ffaa44);\n"
"    border-color: #ffdd99;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #e07a00,\n"
"                                stop: 1 #cc6600);\n"
"}"));
        pushButton_egale = new QPushButton(centralwidget);
        pushButton_egale->setObjectName(QString::fromUtf8("pushButton_egale"));
        pushButton_egale->setGeometry(QRect(220, 290, 61, 111));
        pushButton_egale->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #e74c3c,\n"
"                                stop: 1 #c0392b);\n"
"    border: none;\n"
"    border-radius: 6px;\n"
"    color: white;\n"
"    padding: 8px 16px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #ec7063,\n"
"                                stop: 1 #e74c3c);\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #a93226,\n"
"                                stop: 1 #922b21);\n"
"}\n"
""));
        pushButton_8 = new QPushButton(centralwidget);
        pushButton_8->setObjectName(QString::fromUtf8("pushButton_8"));
        pushButton_8->setGeometry(QRect(80, 170, 61, 51));
        pushButton_8->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #4a4a4a,\n"
"                                stop: 1 #2a2a2a);\n"
"    border: 1px solid #5a5a5a;\n"
"    border-radius: 6px;\n"
"    color: white;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #5a5a5a,\n"
"                                stop: 1 #3a3a3a);\n"
"    border-color: #7a7a7a;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #2a2a2a,\n"
"                                stop: 1 #4a4a4a);\n"
"}"));
        pushButton_9 = new QPushButton(centralwidget);
        pushButton_9->setObjectName(QString::fromUtf8("pushButton_9"));
        pushButton_9->setGeometry(QRect(150, 170, 61, 51));
        pushButton_9->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #4a4a4a,\n"
"                                stop: 1 #2a2a2a);\n"
"    border: 1px solid #5a5a5a;\n"
"    border-radius: 6px;\n"
"    color: white;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #5a5a5a,\n"
"                                stop: 1 #3a3a3a);\n"
"    border-color: #7a7a7a;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #2a2a2a,\n"
"                                stop: 1 #4a4a4a);\n"
"}"));
        pushButton_4 = new QPushButton(centralwidget);
        pushButton_4->setObjectName(QString::fromUtf8("pushButton_4"));
        pushButton_4->setGeometry(QRect(10, 230, 61, 51));
        pushButton_4->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #4a4a4a,\n"
"                                stop: 1 #2a2a2a);\n"
"    border: 1px solid #5a5a5a;\n"
"    border-radius: 6px;\n"
"    color: white;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #5a5a5a,\n"
"                                stop: 1 #3a3a3a);\n"
"    border-color: #7a7a7a;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #2a2a2a,\n"
"                                stop: 1 #4a4a4a);\n"
"}"));
        pushButton_5 = new QPushButton(centralwidget);
        pushButton_5->setObjectName(QString::fromUtf8("pushButton_5"));
        pushButton_5->setGeometry(QRect(80, 230, 61, 51));
        pushButton_5->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #4a4a4a,\n"
"                                stop: 1 #2a2a2a);\n"
"    border: 1px solid #5a5a5a;\n"
"    border-radius: 6px;\n"
"    color: white;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #5a5a5a,\n"
"                                stop: 1 #3a3a3a);\n"
"    border-color: #7a7a7a;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #2a2a2a,\n"
"                                stop: 1 #4a4a4a);\n"
"}"));
        pushButton_6 = new QPushButton(centralwidget);
        pushButton_6->setObjectName(QString::fromUtf8("pushButton_6"));
        pushButton_6->setGeometry(QRect(150, 230, 61, 51));
        pushButton_6->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #4a4a4a,\n"
"                                stop: 1 #2a2a2a);\n"
"    border: 1px solid #5a5a5a;\n"
"    border-radius: 6px;\n"
"    color: white;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #5a5a5a,\n"
"                                stop: 1 #3a3a3a);\n"
"    border-color: #7a7a7a;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #2a2a2a,\n"
"                                stop: 1 #4a4a4a);\n"
"}"));
        pushButton_1 = new QPushButton(centralwidget);
        pushButton_1->setObjectName(QString::fromUtf8("pushButton_1"));
        pushButton_1->setGeometry(QRect(10, 290, 61, 51));
        pushButton_1->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #4a4a4a,\n"
"                                stop: 1 #2a2a2a);\n"
"    border: 1px solid #5a5a5a;\n"
"    border-radius: 6px;\n"
"    color: white;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #5a5a5a,\n"
"                                stop: 1 #3a3a3a);\n"
"    border-color: #7a7a7a;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #2a2a2a,\n"
"                                stop: 1 #4a4a4a);\n"
"}"));
        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        pushButton_2->setGeometry(QRect(80, 290, 61, 51));
        pushButton_2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #4a4a4a,\n"
"                                stop: 1 #2a2a2a);\n"
"    border: 1px solid #5a5a5a;\n"
"    border-radius: 6px;\n"
"    color: white;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #5a5a5a,\n"
"                                stop: 1 #3a3a3a);\n"
"    border-color: #7a7a7a;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #2a2a2a,\n"
"                                stop: 1 #4a4a4a);\n"
"}"));
        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));
        pushButton_3->setGeometry(QRect(150, 290, 61, 51));
        pushButton_3->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #4a4a4a,\n"
"                                stop: 1 #2a2a2a);\n"
"    border: 1px solid #5a5a5a;\n"
"    border-radius: 6px;\n"
"    color: white;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #5a5a5a,\n"
"                                stop: 1 #3a3a3a);\n"
"    border-color: #7a7a7a;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #2a2a2a,\n"
"                                stop: 1 #4a4a4a);\n"
"}"));
        pushButton_0 = new QPushButton(centralwidget);
        pushButton_0->setObjectName(QString::fromUtf8("pushButton_0"));
        pushButton_0->setGeometry(QRect(80, 350, 61, 51));
        pushButton_0->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #4a4a4a,\n"
"                                stop: 1 #2a2a2a);\n"
"    border: 1px solid #5a5a5a;\n"
"    border-radius: 6px;\n"
"    color: white;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #5a5a5a,\n"
"                                stop: 1 #3a3a3a);\n"
"    border-color: #7a7a7a;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #2a2a2a,\n"
"                                stop: 1 #4a4a4a);\n"
"}"));
        pushButton_ans = new QPushButton(centralwidget);
        pushButton_ans->setObjectName(QString::fromUtf8("pushButton_ans"));
        pushButton_ans->setGeometry(QRect(10, 350, 61, 51));
        pushButton_ans->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #4a4a4a,\n"
"                                stop: 1 #2a2a2a);\n"
"    border: 1px solid #5a5a5a;\n"
"    border-radius: 6px;\n"
"    color: white;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #5a5a5a,\n"
"                                stop: 1 #3a3a3a);\n"
"    border-color: #7a7a7a;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #2a2a2a,\n"
"                                stop: 1 #4a4a4a);\n"
"}"));
        pushButton_decimal = new QPushButton(centralwidget);
        pushButton_decimal->setObjectName(QString::fromUtf8("pushButton_decimal"));
        pushButton_decimal->setGeometry(QRect(150, 350, 61, 51));
        pushButton_decimal->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #4a4a4a,\n"
"                                stop: 1 #2a2a2a);\n"
"    border: 1px solid #5a5a5a;\n"
"    border-radius: 6px;\n"
"    color: white;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #5a5a5a,\n"
"                                stop: 1 #3a3a3a);\n"
"    border-color: #7a7a7a;\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1,\n"
"                                stop: 0 #2a2a2a,\n"
"                                stop: 1 #4a4a4a);\n"
"}"));
        lineEdit1 = new QLineEdit(centralwidget);
        lineEdit1->setObjectName(QString::fromUtf8("lineEdit1"));
        lineEdit1->setGeometry(QRect(10, 30, 271, 31));
        lineEdit1->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-top-left-radius: 12px;\n"
"     border-top-right-radius: 12px;\n"
"    border: 2px solid #2a2a2a;\n"
"    padding: 6px 10px;\n"
"	background-color: rgb(82, 94, 99);\n"
"    font-weigth:bold;\n"
"    color: white;\n"
"   }"));
        lineEdit1->setReadOnly(true);
        label_titre = new QLabel(centralwidget);
        label_titre->setObjectName(QString::fromUtf8("label_titre"));
        label_titre->setGeometry(QRect(30, 0, 131, 31));
        label_titre->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    font-size: 20px;\n"
"    font-weight: bold;\n"
"    font-family: 'Arial Black', 'Impact', sans-serif;\n"
"    color: qlineargradient(x1: 0, y1: 0, x2: 1, y2: 0,\n"
"        stop: 0 #00BFFF,\n"
"        stop: 0.4 #1E90FF,\n"
"        stop: 0.6 #FF8C00,\n"
"        stop: 1 #FF4500);\n"
"    background: transparent;\n"
"    qproperty-alignment: AlignCenter;\n"
"}"));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(60, -10, 31, 41));
        label->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    font-size: 22px;\n"
"    font-weight: bold;\n"
"    font-family: 'Arial Black', 'Impact', sans-serif;\n"
"    color: qlineargradient(x1: 0, y1: 0, x2: 1, y2: 0,\n"
"        stop: 0 #FFD700,\n"
"        stop: 0.4 #FFC107,\n"
"        stop: 0.8 #FFB300,\n"
"        stop: 1 #FFA000);\n"
"    background: transparent;\n"
"    qproperty-alignment: AlignCenter;\n"
"}"));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(100, -10, 31, 51));
        label_2->setStyleSheet(QString::fromUtf8(" QLabel {\n"
"            font-size: 20px;\n"
"            font-weight: bold;\n"
"            font-family: 'Arial Black', 'Impact', sans-serif;\n"
"            color: qlineargradient(x1: 0, y1: 0, x2: 1, y2: 0,\n"
"                stop: 0 #FF0000,\n"
"                stop: 0.5 #FF4500,\n"
"                stop: 1 #FF8C00);\n"
"            background: transparent;\n"
"            qproperty-alignment: AlignCenter;}"));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(120, -10, 81, 51));
        label_3->setStyleSheet(QString::fromUtf8(" QLabel {\n"
"            font-size: 15px;\n"
"            font-weight: bold;\n"
"            font-family: 'Arial Black', 'Impact', sans-serif;\n"
"            color: qlineargradient(x1: 0, y1: 0, x2: 1, y2: 0,\n"
"                stop: 0 #FF6347,\n"
"                stop: 0.5 #FF4500,\n"
"                stop: 1 #FF0000);\n"
"            background: transparent;\n"
"            qproperty-alignment: AlignCenter;\n"
"        }"));
        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        pushButton_suppr->setText(QCoreApplication::translate("MainWindow", "AC", nullptr));
        pushButton_division->setText(QCoreApplication::translate("MainWindow", "/", nullptr));
        pushButton_7->setText(QCoreApplication::translate("MainWindow", "7", nullptr));
        pushButton_mult->setText(QCoreApplication::translate("MainWindow", "*", nullptr));
        pushButton_sup->setText(QCoreApplication::translate("MainWindow", "supr", nullptr));
        pushButton_diff->setText(QCoreApplication::translate("MainWindow", "-", nullptr));
        pushButton_add->setText(QCoreApplication::translate("MainWindow", "+", nullptr));
        pushButton_egale->setText(QCoreApplication::translate("MainWindow", "=", nullptr));
        pushButton_8->setText(QCoreApplication::translate("MainWindow", "8", nullptr));
        pushButton_9->setText(QCoreApplication::translate("MainWindow", "9", nullptr));
        pushButton_4->setText(QCoreApplication::translate("MainWindow", "4", nullptr));
        pushButton_5->setText(QCoreApplication::translate("MainWindow", "5", nullptr));
        pushButton_6->setText(QCoreApplication::translate("MainWindow", "6", nullptr));
        pushButton_1->setText(QCoreApplication::translate("MainWindow", "1", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "2", nullptr));
        pushButton_3->setText(QCoreApplication::translate("MainWindow", "3", nullptr));
        pushButton_0->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        pushButton_ans->setText(QCoreApplication::translate("MainWindow", "ans", nullptr));
        pushButton_decimal->setText(QCoreApplication::translate("MainWindow", ".", nullptr));
        label_titre->setText(QCoreApplication::translate("MainWindow", "H-", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "S", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "C", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "alculator", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
