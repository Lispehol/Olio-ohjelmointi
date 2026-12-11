
#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMainWindow>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    // Set up the user interface
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    // Delete the UI
    delete ui;
}

void MainWindow::on_btnCount_clicked()
{
    // Add one to the counter
    counter++;

    // Convert the number to a string
    QString text = QString::number(counter);

    // Update the label and line edit
    ui->labelInfo->setText("Painiketta painettu " + text + " kertaa");
    ui->txtResult->setText(text);
}


void MainWindow::on_btnReset_clicked()
{
    // Reset the counter to zero
    counter = 0;

    // Convert the number to a string
    QString text = QString::number(counter);

    // Update the label and line edit
    ui->labelInfo->setText("Painiketta painettu " + text + " kertaa");
    ui->txtResult->setText(text);
}
