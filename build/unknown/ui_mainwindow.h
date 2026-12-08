/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.6.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QLabel *label0;
    QLineEdit *lineEditN;
    QLabel *label1;
    QPlainTextEdit *textStudents;
    QPushButton *pushButton;
    QPlainTextEdit *textOutput;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        label0 = new QLabel(centralwidget);
        label0->setObjectName("label0");

        verticalLayout->addWidget(label0);

        lineEditN = new QLineEdit(centralwidget);
        lineEditN->setObjectName("lineEditN");

        verticalLayout->addWidget(lineEditN);

        label1 = new QLabel(centralwidget);
        label1->setObjectName("label1");

        verticalLayout->addWidget(label1);

        textStudents = new QPlainTextEdit(centralwidget);
        textStudents->setObjectName("textStudents");

        verticalLayout->addWidget(textStudents);

        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");

        verticalLayout->addWidget(pushButton);

        textOutput = new QPlainTextEdit(centralwidget);
        textOutput->setObjectName("textOutput");
        textOutput->setReadOnly(true);

        verticalLayout->addWidget(textOutput);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\320\233\320\260\320\261\320\276\321\200\320\260\321\202\320\276\321\200\320\275\320\260\321\217 \321\200\320\260\320\261\320\276\321\202\320\260 7", nullptr));
        label0->setText(QCoreApplication::translate("MainWindow", "\320\232\320\276\320\273\320\270\321\207\320\265\321\201\321\202\320\262\320\276 \321\215\320\272\320\267\320\260\320\274\320\265\320\275\320\276\320\262 N (1..10)", nullptr));
        label1->setText(QCoreApplication::translate("MainWindow", "\320\241\321\202\321\203\320\264\320\265\320\275\321\202\321\213, \320\277\320\276 \320\276\320\264\320\275\320\276\320\274\321\203 \320\262 \321\201\321\202\321\200\320\276\320\272\320\265: \320\244\320\260\320\274\320\270\320\273\320\270\321\217 \320\276\321\206\320\265\320\275\320\272\320\270", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "\320\222\321\213\320\277\320\276\320\273\320\275\320\270\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
