/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLineEdit *lineEdit;
    QPushButton *pushButton;
    QLabel *label;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QLineEdit *lineEdit1;
    QLineEdit *lineEdit2;
    QWidget *verticalLayoutWidget_2;
    QVBoxLayout *verticalLayout_3;
    QPushButton *pb2;
    QLabel *lbl2;
    QPushButton *Exit;
    QWidget *horizontalLayoutWidget_2;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_3;
    QVBoxLayout *verticalLayout_4;
    QLabel *label_2;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QLabel *label_8;
    QLabel *label_9;
    QVBoxLayout *verticalLayout_2;
    QLineEdit *id;
    QLineEdit *surname;
    QLineEdit *name;
    QLineEdit *middlename;
    QLineEdit *accountNumber;
    QLineEdit *timeTownTalks;
    QLineEdit *timeLongDistaceTalks;
    QLabel *ShowPrint;
    QPushButton *Print;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(811, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayoutWidget = new QWidget(centralwidget);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(20, 20, 160, 81));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        lineEdit = new QLineEdit(verticalLayoutWidget);
        lineEdit->setObjectName("lineEdit");

        verticalLayout->addWidget(lineEdit);

        pushButton = new QPushButton(verticalLayoutWidget);
        pushButton->setObjectName("pushButton");

        verticalLayout->addWidget(pushButton);

        label = new QLabel(verticalLayoutWidget);
        label->setObjectName("label");

        verticalLayout->addWidget(label);

        horizontalLayoutWidget = new QWidget(centralwidget);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(310, 10, 181, 121));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        lineEdit1 = new QLineEdit(horizontalLayoutWidget);
        lineEdit1->setObjectName("lineEdit1");

        horizontalLayout->addWidget(lineEdit1);

        lineEdit2 = new QLineEdit(horizontalLayoutWidget);
        lineEdit2->setObjectName("lineEdit2");

        horizontalLayout->addWidget(lineEdit2);

        verticalLayoutWidget_2 = new QWidget(centralwidget);
        verticalLayoutWidget_2->setObjectName("verticalLayoutWidget_2");
        verticalLayoutWidget_2->setGeometry(QRect(320, 90, 160, 88));
        verticalLayout_3 = new QVBoxLayout(verticalLayoutWidget_2);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        pb2 = new QPushButton(verticalLayoutWidget_2);
        pb2->setObjectName("pb2");

        verticalLayout_3->addWidget(pb2);

        lbl2 = new QLabel(verticalLayoutWidget_2);
        lbl2->setObjectName("lbl2");

        verticalLayout_3->addWidget(lbl2);

        Exit = new QPushButton(centralwidget);
        Exit->setObjectName("Exit");
        Exit->setGeometry(QRect(680, 10, 100, 32));
        horizontalLayoutWidget_2 = new QWidget(centralwidget);
        horizontalLayoutWidget_2->setObjectName("horizontalLayoutWidget_2");
        horizontalLayoutWidget_2->setGeometry(QRect(10, 210, 401, 321));
        horizontalLayout_2 = new QHBoxLayout(horizontalLayoutWidget_2);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        label_3 = new QLabel(horizontalLayoutWidget_2);
        label_3->setObjectName("label_3");

        horizontalLayout_2->addWidget(label_3);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        label_2 = new QLabel(horizontalLayoutWidget_2);
        label_2->setObjectName("label_2");

        verticalLayout_4->addWidget(label_2);

        label_4 = new QLabel(horizontalLayoutWidget_2);
        label_4->setObjectName("label_4");

        verticalLayout_4->addWidget(label_4);

        label_5 = new QLabel(horizontalLayoutWidget_2);
        label_5->setObjectName("label_5");

        verticalLayout_4->addWidget(label_5);

        label_6 = new QLabel(horizontalLayoutWidget_2);
        label_6->setObjectName("label_6");

        verticalLayout_4->addWidget(label_6);

        label_7 = new QLabel(horizontalLayoutWidget_2);
        label_7->setObjectName("label_7");

        verticalLayout_4->addWidget(label_7);

        label_8 = new QLabel(horizontalLayoutWidget_2);
        label_8->setObjectName("label_8");

        verticalLayout_4->addWidget(label_8);

        label_9 = new QLabel(horizontalLayoutWidget_2);
        label_9->setObjectName("label_9");

        verticalLayout_4->addWidget(label_9);


        horizontalLayout_2->addLayout(verticalLayout_4);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        id = new QLineEdit(horizontalLayoutWidget_2);
        id->setObjectName("id");

        verticalLayout_2->addWidget(id);

        surname = new QLineEdit(horizontalLayoutWidget_2);
        surname->setObjectName("surname");

        verticalLayout_2->addWidget(surname);

        name = new QLineEdit(horizontalLayoutWidget_2);
        name->setObjectName("name");

        verticalLayout_2->addWidget(name);

        middlename = new QLineEdit(horizontalLayoutWidget_2);
        middlename->setObjectName("middlename");

        verticalLayout_2->addWidget(middlename);

        accountNumber = new QLineEdit(horizontalLayoutWidget_2);
        accountNumber->setObjectName("accountNumber");

        verticalLayout_2->addWidget(accountNumber);

        timeTownTalks = new QLineEdit(horizontalLayoutWidget_2);
        timeTownTalks->setObjectName("timeTownTalks");

        verticalLayout_2->addWidget(timeTownTalks);

        timeLongDistaceTalks = new QLineEdit(horizontalLayoutWidget_2);
        timeLongDistaceTalks->setObjectName("timeLongDistaceTalks");

        verticalLayout_2->addWidget(timeLongDistaceTalks);


        horizontalLayout_2->addLayout(verticalLayout_2);

        ShowPrint = new QLabel(centralwidget);
        ShowPrint->setObjectName("ShowPrint");
        ShowPrint->setGeometry(QRect(20, 160, 781, 51));
        Print = new QPushButton(centralwidget);
        Print->setObjectName("Print");
        Print->setGeometry(QRect(430, 490, 58, 32));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 811, 24));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "\320\227\320\274\321\226\320\275\320\270\321\202\320\270", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "TextLabel", nullptr));
        pb2->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        lbl2->setText(QCoreApplication::translate("MainWindow", "TextLabel", nullptr));
        Exit->setText(QCoreApplication::translate("MainWindow", "Exit", nullptr));
        label_3->setText(QString());
        label_2->setText(QCoreApplication::translate("MainWindow", "id", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "surname", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "name", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "middlename", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "accountNumber", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "timeTownTalks", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "timeLongDistaceTalks", nullptr));
        ShowPrint->setText(QString());
        Print->setText(QCoreApplication::translate("MainWindow", "Print", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
