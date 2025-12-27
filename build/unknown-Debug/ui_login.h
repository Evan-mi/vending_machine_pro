/********************************************************************************
** Form generated from reading UI file 'login.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGIN_H
#define UI_LOGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_login
{
public:
    QFrame *frame;
    QLabel *label;
    QLineEdit *user;
    QLineEdit *password;
    QLabel *label_2;
    QPushButton *pushButton;
    QPushButton *pushButton_2;

    void setupUi(QWidget *login)
    {
        if (login->objectName().isEmpty())
            login->setObjectName("login");
        login->resize(600, 400);
        login->setStyleSheet(QString::fromUtf8("QFrame{\n"
"background-color:rgb(125, 175, 255)\n"
"}"));
        frame = new QFrame(login);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(-20, 0, 621, 400));
        frame->setStyleSheet(QString::fromUtf8("background-image: url(:/pic/f(1).jpg);"));
        frame->setFrameShape(QFrame::StyledPanel);
        frame->setFrameShadow(QFrame::Raised);
        label = new QLabel(frame);
        label->setObjectName("label");
        label->setGeometry(QRect(180, 130, 69, 19));
        QFont font;
        font.setPointSize(12);
        label->setFont(font);
        user = new QLineEdit(frame);
        user->setObjectName("user");
        user->setGeometry(QRect(270, 120, 181, 31));
        password = new QLineEdit(frame);
        password->setObjectName("password");
        password->setGeometry(QRect(270, 180, 181, 31));
        label_2 = new QLabel(frame);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(180, 190, 69, 19));
        label_2->setFont(font);
        pushButton = new QPushButton(frame);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(160, 260, 111, 41));
        QFont font1;
        font1.setPointSize(10);
        pushButton->setFont(font1);
        pushButton_2 = new QPushButton(frame);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(350, 260, 111, 41));
        pushButton_2->setFont(font1);

        retranslateUi(login);

        QMetaObject::connectSlotsByName(login);
    } // setupUi

    void retranslateUi(QWidget *login)
    {
        login->setWindowTitle(QCoreApplication::translate("login", "\347\256\241\347\220\206\345\221\230\347\231\273\345\275\225", nullptr));
        label->setText(QCoreApplication::translate("login", "\350\264\246\345\217\267", nullptr));
        label_2->setText(QCoreApplication::translate("login", "\345\257\206\347\240\201", nullptr));
        pushButton->setText(QCoreApplication::translate("login", "\347\231\273\345\275\225", nullptr));
        pushButton_2->setText(QCoreApplication::translate("login", "\351\200\200\345\207\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class login: public Ui_login {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGIN_H
