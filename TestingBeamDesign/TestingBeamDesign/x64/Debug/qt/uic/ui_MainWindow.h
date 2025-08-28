/********************************************************************************
** Form generated from reading UI file 'MainWindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtOpenGLWidgets/QOpenGLWidget>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindowClass
{
public:
    QWidget *centralWidget;
    QPushButton *calcuateButton;
    QLabel *resultTestLabel;
    QWidget *layoutWidget;
    QGridLayout *gridLayout;
    QLabel *beamLengthLabel;
    QLineEdit *beamLengthLineEdit;
    QOpenGLWidget *beamViewerOGL;
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *MainWindowClass)
    {
        if (MainWindowClass->objectName().isEmpty())
            MainWindowClass->setObjectName("MainWindowClass");
        MainWindowClass->resize(803, 400);
        centralWidget = new QWidget(MainWindowClass);
        centralWidget->setObjectName("centralWidget");
        calcuateButton = new QPushButton(centralWidget);
        calcuateButton->setObjectName("calcuateButton");
        calcuateButton->setGeometry(QRect(90, 50, 80, 24));
        resultTestLabel = new QLabel(centralWidget);
        resultTestLabel->setObjectName("resultTestLabel");
        resultTestLabel->setGeometry(QRect(10, 90, 251, 21));
        resultTestLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);
        layoutWidget = new QWidget(centralWidget);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(10, 10, 251, 26));
        gridLayout = new QGridLayout(layoutWidget);
        gridLayout->setSpacing(6);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        beamLengthLabel = new QLabel(layoutWidget);
        beamLengthLabel->setObjectName("beamLengthLabel");
        beamLengthLabel->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout->addWidget(beamLengthLabel, 0, 0, 1, 1);

        beamLengthLineEdit = new QLineEdit(layoutWidget);
        beamLengthLineEdit->setObjectName("beamLengthLineEdit");

        gridLayout->addWidget(beamLengthLineEdit, 0, 1, 1, 1);

        beamViewerOGL = new QOpenGLWidget(centralWidget);
        beamViewerOGL->setObjectName("beamViewerOGL");
        beamViewerOGL->setGeometry(QRect(280, 10, 521, 311));
        MainWindowClass->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(MainWindowClass);
        menuBar->setObjectName("menuBar");
        menuBar->setGeometry(QRect(0, 0, 803, 21));
        MainWindowClass->setMenuBar(menuBar);
        mainToolBar = new QToolBar(MainWindowClass);
        mainToolBar->setObjectName("mainToolBar");
        MainWindowClass->addToolBar(Qt::ToolBarArea::TopToolBarArea, mainToolBar);
        statusBar = new QStatusBar(MainWindowClass);
        statusBar->setObjectName("statusBar");
        MainWindowClass->setStatusBar(statusBar);

        retranslateUi(MainWindowClass);

        QMetaObject::connectSlotsByName(MainWindowClass);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindowClass)
    {
        MainWindowClass->setWindowTitle(QCoreApplication::translate("MainWindowClass", "MainWindow", nullptr));
        calcuateButton->setText(QCoreApplication::translate("MainWindowClass", "Calculate", nullptr));
        resultTestLabel->setText(QCoreApplication::translate("MainWindowClass", "Hit Calculate", nullptr));
        beamLengthLabel->setText(QCoreApplication::translate("MainWindowClass", "Beam Length:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindowClass: public Ui_MainWindowClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
