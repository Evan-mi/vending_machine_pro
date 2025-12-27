/********************************************************************************
** Form generated from reading UI file 'add.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADD_H
#define UI_ADD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_add
{
public:
    QFrame *frame;
    QLineEdit *number;
    QLabel *label;
    QPushButton *pushButton;
    QPushButton *pushButton_2;

    void setupUi(QWidget *add)
    {
        if (add->objectName().isEmpty())
            add->setObjectName("add");
        add->resize(400, 300);
        frame = new QFrame(add);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(0, 0, 400, 300));
        frame->setStyleSheet(QString::fromUtf8("QFrame{\n"
"background-color:rgb(214, 214, 214)}"));
        frame->setFrameShape(QFrame::StyledPanel);
        frame->setFrameShadow(QFrame::Raised);
        number = new QLineEdit(frame);
        number->setObjectName("number");
        number->setGeometry(QRect(230, 130, 91, 31));
        label = new QLabel(frame);
        label->setObjectName("label");
        label->setGeometry(QRect(40, 80, 181, 71));
        QFont font;
        font.setPointSize(11);
        label->setFont(font);
        pushButton = new QPushButton(frame);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(80, 190, 93, 28));
        pushButton_2 = new QPushButton(frame);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(230, 190, 93, 28));

        retranslateUi(add);

        QMetaObject::connectSlotsByName(add);
    } // setupUi

    void retranslateUi(QWidget *add)
    {
        add->setWindowTitle(QCoreApplication::translate("add", "\345\242\236\350\264\247", nullptr));
        label->setText(QCoreApplication::translate("add", "\350\257\267\350\276\223\345\205\245\351\234\200\350\246\201\345\242\236\350\264\247\347\232\204\346\225\260\351\207\217", nullptr));
        pushButton->setText(QCoreApplication::translate("add", "OK", nullptr));
        pushButton_2->setText(QCoreApplication::translate("add", "Cancel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class add: public Ui_add {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADD_H
