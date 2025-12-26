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
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *createObject;
    QAction *showObject;
    QAction *Exit;
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QStackedWidget *stackedWidget;
    QWidget *page;
    QVBoxLayout *verticalLayout_3;
    QGroupBox *createObjectBox;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QLineEdit *model;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_2;
    QLineEdit *power;
    QPushButton *Gotovo;
    QWidget *page_2;
    QVBoxLayout *verticalLayout_4;
    QLabel *label_3;
    QStatusBar *statusbar;
    QMenuBar *menubar;
    QMenu *menu;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(569, 394);
        createObject = new QAction(MainWindow);
        createObject->setObjectName("createObject");
        showObject = new QAction(MainWindow);
        showObject->setObjectName("showObject");
        Exit = new QAction(MainWindow);
        Exit->setObjectName("Exit");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        page = new QWidget();
        page->setObjectName("page");
        verticalLayout_3 = new QVBoxLayout(page);
        verticalLayout_3->setObjectName("verticalLayout_3");
        createObjectBox = new QGroupBox(page);
        createObjectBox->setObjectName("createObjectBox");
        verticalLayout_2 = new QVBoxLayout(createObjectBox);
        verticalLayout_2->setObjectName("verticalLayout_2");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        label = new QLabel(createObjectBox);
        label->setObjectName("label");

        horizontalLayout->addWidget(label);

        model = new QLineEdit(createObjectBox);
        model->setObjectName("model");

        horizontalLayout->addWidget(model);


        verticalLayout_2->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        label_2 = new QLabel(createObjectBox);
        label_2->setObjectName("label_2");

        horizontalLayout_2->addWidget(label_2);

        power = new QLineEdit(createObjectBox);
        power->setObjectName("power");

        horizontalLayout_2->addWidget(power);


        verticalLayout_2->addLayout(horizontalLayout_2);

        Gotovo = new QPushButton(createObjectBox);
        Gotovo->setObjectName("Gotovo");

        verticalLayout_2->addWidget(Gotovo);


        verticalLayout_3->addWidget(createObjectBox);

        stackedWidget->addWidget(page);
        page_2 = new QWidget();
        page_2->setObjectName("page_2");
        verticalLayout_4 = new QVBoxLayout(page_2);
        verticalLayout_4->setObjectName("verticalLayout_4");
        label_3 = new QLabel(page_2);
        label_3->setObjectName("label_3");

        verticalLayout_4->addWidget(label_3);

        stackedWidget->addWidget(page_2);

        verticalLayout->addWidget(stackedWidget);

        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 569, 22));
        menu = new QMenu(menubar);
        menu->setObjectName("menu");
        MainWindow->setMenuBar(menubar);

        menubar->addAction(menu->menuAction());
        menu->addAction(createObject);
        menu->addAction(showObject);
        menu->addAction(Exit);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        createObject->setText(QCoreApplication::translate("MainWindow", "\320\241\321\202\320\262\320\276\321\200\320\270\321\202\320\270 \320\276\320\261`\321\224\320\272\321\202", nullptr));
        showObject->setText(QCoreApplication::translate("MainWindow", "\320\222\320\270\320\262\320\265\321\201\321\202\320\270 \320\276\320\261`\321\224\320\272\321\202\320\270", nullptr));
        Exit->setText(QCoreApplication::translate("MainWindow", "\320\222\320\270\320\271\321\202\320\270", nullptr));
        createObjectBox->setTitle(QString());
        label->setText(QCoreApplication::translate("MainWindow", "\320\234\320\276\320\264\320\265\320\273\321\214:", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\320\237\320\276\321\202\321\203\320\266\320\275\321\226\321\201\321\202\321\214: ", nullptr));
        Gotovo->setText(QCoreApplication::translate("MainWindow", "\320\223\320\276\321\202\320\276\320\262\320\276", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Menu", nullptr));
        menu->setTitle(QCoreApplication::translate("MainWindow", "\320\224\321\226\321\227", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
