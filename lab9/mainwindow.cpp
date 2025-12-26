#include "mainwindow.h"
#include "ui_mainwindow.h"

using namespace std;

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

void MainWindow::on_pushButton_clicked()
{
    QString text = ui->lineEdit->text();
    ui->label->setText(text);
}


void MainWindow::on_pb2_clicked()
{
    int value = ui->lineEdit1->text().toInt();
    int value2 = ui->lineEdit2->text().toInt();

    ui->lbl2->setText(QString::number(value + value2));
}


void MainWindow::on_Exit_clicked()
{
    QApplication::exit();
}

Phone::Phone(int id, QString surname, QString name, QString middlename, int accountNumber, int timeTownTalks, int timeLongDistaceTalks) {
    this->id = id;
    this->surname = surname;
    this->name = name;
    this->middlename = middlename;
    this->accountNumber = accountNumber;
    this->timeTownTalks = timeTownTalks;
    this->timeLongDistaceTalks = timeLongDistaceTalks;
}

QString Phone::toString() {
    QString result = "id: " + QString::number(id) + ", surname: " + surname + ", name: " + name + ", middlename: " + middlename + ", account number: " + QString::number(accountNumber) + ", time town talks" + QString::number(timeTownTalks) + ", long distance call time: " + QString::number(timeLongDistaceTalks);
    return result;
}


void MainWindow::on_Print_clicked()
{
    Phone text(ui->id->text().toInt(), ui->surname->text(), ui->name->text(), ui->middlename->text(), ui->accountNumber->text().toInt(), ui->timeTownTalks->text().toInt(), ui->timeLongDistaceTalks->text().toInt());

    ui->ShowPrint->setText(text.toString());
}

