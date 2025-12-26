#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

using namespace std;

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_pushButton_clicked();

    void on_pb2_clicked();

    void on_Exit_clicked();

    void on_Print_clicked();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H

class Phone {
    int id;
    QString surname;
    QString name;
    QString middlename;
    int accountNumber;
    int timeTownTalks;
    int timeLongDistaceTalks;
public:
    Phone(int id, QString surname, QString name, QString middlename, int accountNumber, int timeTownTalks, int timeLongDistaceTalks);
    QString toString();
};
