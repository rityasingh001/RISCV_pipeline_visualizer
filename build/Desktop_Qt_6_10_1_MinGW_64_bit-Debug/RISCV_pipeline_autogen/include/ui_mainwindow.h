/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *Instruction_fetch;
    QLabel *ifLabel;
    QWidget *horizontalLayoutWidget_2;
    QHBoxLayout *instruction_decode;
    QLabel *idLabel;
    QWidget *horizontalLayoutWidget_3;
    QHBoxLayout *Execute;
    QLabel *exLabel;
    QWidget *horizontalLayoutWidget_4;
    QHBoxLayout *Memory;
    QLabel *memLabel;
    QWidget *horizontalLayoutWidget_5;
    QHBoxLayout *Write_back;
    QPushButton *stepButton;
    QLabel *pcLabel;
    QLabel *cycleLabel;
    QGroupBox *Instructions;
    QPlainTextEdit *InstructionTextEdit;
    QLabel *wbLabel;
    QLabel *instructionErrorLabel;
    QPushButton *loadInstructionsButton;
    QPushButton *resetInstructionsButton;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1441, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        horizontalLayoutWidget = new QWidget(centralwidget);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(740, 50, 160, 80));
        Instruction_fetch = new QHBoxLayout(horizontalLayoutWidget);
        Instruction_fetch->setObjectName("Instruction_fetch");
        Instruction_fetch->setContentsMargins(0, 0, 0, 0);
        ifLabel = new QLabel(horizontalLayoutWidget);
        ifLabel->setObjectName("ifLabel");

        Instruction_fetch->addWidget(ifLabel);

        horizontalLayoutWidget_2 = new QWidget(centralwidget);
        horizontalLayoutWidget_2->setObjectName("horizontalLayoutWidget_2");
        horizontalLayoutWidget_2->setGeometry(QRect(910, 50, 160, 80));
        instruction_decode = new QHBoxLayout(horizontalLayoutWidget_2);
        instruction_decode->setObjectName("instruction_decode");
        instruction_decode->setContentsMargins(0, 0, 0, 0);
        idLabel = new QLabel(horizontalLayoutWidget_2);
        idLabel->setObjectName("idLabel");

        instruction_decode->addWidget(idLabel);

        horizontalLayoutWidget_3 = new QWidget(centralwidget);
        horizontalLayoutWidget_3->setObjectName("horizontalLayoutWidget_3");
        horizontalLayoutWidget_3->setGeometry(QRect(740, 140, 160, 80));
        Execute = new QHBoxLayout(horizontalLayoutWidget_3);
        Execute->setObjectName("Execute");
        Execute->setContentsMargins(0, 0, 0, 0);
        exLabel = new QLabel(horizontalLayoutWidget_3);
        exLabel->setObjectName("exLabel");

        Execute->addWidget(exLabel);

        horizontalLayoutWidget_4 = new QWidget(centralwidget);
        horizontalLayoutWidget_4->setObjectName("horizontalLayoutWidget_4");
        horizontalLayoutWidget_4->setGeometry(QRect(910, 140, 160, 80));
        Memory = new QHBoxLayout(horizontalLayoutWidget_4);
        Memory->setObjectName("Memory");
        Memory->setContentsMargins(0, 0, 0, 0);
        memLabel = new QLabel(horizontalLayoutWidget_4);
        memLabel->setObjectName("memLabel");

        Memory->addWidget(memLabel);

        horizontalLayoutWidget_5 = new QWidget(centralwidget);
        horizontalLayoutWidget_5->setObjectName("horizontalLayoutWidget_5");
        horizontalLayoutWidget_5->setGeometry(QRect(740, 230, 160, 80));
        Write_back = new QHBoxLayout(horizontalLayoutWidget_5);
        Write_back->setObjectName("Write_back");
        Write_back->setContentsMargins(0, 0, 0, 0);
        stepButton = new QPushButton(centralwidget);
        stepButton->setObjectName("stepButton");
        stepButton->setGeometry(QRect(940, 260, 93, 29));
        pcLabel = new QLabel(centralwidget);
        pcLabel->setObjectName("pcLabel");
        pcLabel->setGeometry(QRect(290, 80, 63, 20));
        cycleLabel = new QLabel(centralwidget);
        cycleLabel->setObjectName("cycleLabel");
        cycleLabel->setGeometry(QRect(290, 110, 63, 20));
        Instructions = new QGroupBox(centralwidget);
        Instructions->setObjectName("Instructions");
        Instructions->setGeometry(QRect(20, 60, 241, 321));
        InstructionTextEdit = new QPlainTextEdit(Instructions);
        InstructionTextEdit->setObjectName("InstructionTextEdit");
        InstructionTextEdit->setGeometry(QRect(10, 30, 221, 281));
        InstructionTextEdit->setMaximumSize(QSize(16777215, 281));
        wbLabel = new QLabel(centralwidget);
        wbLabel->setObjectName("wbLabel");
        wbLabel->setGeometry(QRect(750, 230, 158, 78));
        instructionErrorLabel = new QLabel(centralwidget);
        instructionErrorLabel->setObjectName("instructionErrorLabel");
        instructionErrorLabel->setGeometry(QRect(290, 180, 131, 51));
        loadInstructionsButton = new QPushButton(centralwidget);
        loadInstructionsButton->setObjectName("loadInstructionsButton");
        loadInstructionsButton->setGeometry(QRect(280, 330, 141, 29));
        resetInstructionsButton = new QPushButton(centralwidget);
        resetInstructionsButton->setObjectName("resetInstructionsButton");
        resetInstructionsButton->setGeometry(QRect(280, 290, 141, 29));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1441, 26));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        ifLabel->setText(QCoreApplication::translate("MainWindow", "IF", nullptr));
        idLabel->setText(QCoreApplication::translate("MainWindow", "ID", nullptr));
        exLabel->setText(QCoreApplication::translate("MainWindow", "EX", nullptr));
        memLabel->setText(QCoreApplication::translate("MainWindow", "MEM", nullptr));
        stepButton->setText(QCoreApplication::translate("MainWindow", "step", nullptr));
        pcLabel->setText(QCoreApplication::translate("MainWindow", "pc:0", nullptr));
        cycleLabel->setText(QCoreApplication::translate("MainWindow", "cycle:0", nullptr));
        Instructions->setTitle(QCoreApplication::translate("MainWindow", "Instructions", nullptr));
        wbLabel->setText(QCoreApplication::translate("MainWindow", "WB", nullptr));
        instructionErrorLabel->setText(QCoreApplication::translate("MainWindow", "Errors", nullptr));
        loadInstructionsButton->setText(QCoreApplication::translate("MainWindow", "Load Instructions", nullptr));
        resetInstructionsButton->setText(QCoreApplication::translate("MainWindow", "Reset to Default", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
