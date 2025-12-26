#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDialog>
#include <QMessageBox>
#include <QFileDialog>

bool version = true;

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::OpenModalDialog() {
    QMessageBox::critical(this, "Помилка", "Виникла помилка під час виконання операції.");
}

void MainWindow::OpenNotModalDialog() {
    QFileDialog::getOpenFileName();
}

void MainWindow::on_pushButton_clicked()
{
    if(version == true) {
        OpenModalDialog();
    }
}

void MainWindow::on_pushButton_2_clicked()
{
    if(version == true) {
        OpenNotModalDialog();
    }
}


void MainWindow::on_pin_clicked()
{
    QString choise = ui->pin->text();
    if(choise == "Відключити") {
        ui->pin->setText("Підключити");
        version = false;
    }
    else if(choise == "Підключити") {
        ui->pin->setText("Відключити");
        version = true;
    }
}

