#include "MainWindow.h"
#include <BeamViewModel.h>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent),
	bmViewModel(new BeamViewModel)
{
    ui.setupUi(this);
}

MainWindow::~MainWindow()
{}

void MainWindow::on_calcuateButton_clicked()
{
	bmViewModel->setBeamLength(ui.beamLengthLineEdit->text().toDouble());
	ui.resultTestLabel->setText(QString::number(bmViewModel->getBeamLength()));
}

