#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_MainWindow.h"
#include <BeamViewModel.h>

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindowClass ui;
	BeamViewModel* bmViewModel;

private slots:
	void on_calcuateButton_clicked();

};

