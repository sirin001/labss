#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE


class Airplane {
private:
    QString model;
    int power;
public:
    Airplane();
    Airplane(const QString model, int power);
    Airplane(const Airplane& other);
    void input(QString model, int power);
    void print();
    void setModel(const QString model);
    QString getModel();
    void setPower(int power);
    int getPower();
    QString toString();
};

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_Gotovo_clicked();
    void on_createObject_triggered();
    void on_Exit_triggered();

    void on_showObject_triggered();

private:
    Ui::MainWindow *ui;
    Airplane plane;
};



#endif // MAINWINDOW_H
