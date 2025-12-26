#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QMainWindow>
#include <QMessageBox>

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




Airplane::Airplane() : model(""), power(0) {}
Airplane::Airplane(const QString model, int power) {
    this->model = model;
    this->power = power;
}
Airplane::Airplane(const Airplane& other) {
    this->model = other.model;
    this->power = other.power;
    }

void Airplane::input(QString model, int power) {
    this->model = model;
    this->power = power;
}
void Airplane::print() {
    // cout << "Модель літака: " << (model ? model : "невідома") << ", Потужність: " <<
    //     power << endl;
}
void Airplane::setModel(const QString model) {
    this->model = model;
}
QString Airplane::getModel(){
    return model;
}
void Airplane::setPower(int power) {
    this->power = power;
}
int Airplane::getPower() {
    return power;
}
QString Airplane::toString() {
    QString text = "model: " + model + ", power: " + QString::number(power);
    return text;
}

void MainWindow::on_Gotovo_clicked() {
    if(ui->model->text() != "" && ui->power->text() != "") {
        plane.input(ui->model->text(), ui->power->text().toInt());
        QMessageBox::information(this, "Дані введено", plane.toString());
        ui->stackedWidget->setCurrentIndex(1);
    }
    else {
        QMessageBox::critical(this, "Помилка", "Заповніть всі поля вводу");
    }
}

void MainWindow::on_createObject_triggered() {
    ui->model->setText("");
    ui->power->setText("");
    ui->power->clearFocus();
    ui->model->clearFocus();

    ui->stackedWidget->setCurrentIndex(0);
}

void MainWindow::on_Exit_triggered()
{
    QApplication::quit();
}


void MainWindow::on_showObject_triggered()
{
    QMessageBox::information(this, "Дані", plane.toString());
}
