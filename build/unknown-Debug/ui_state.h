/********************************************************************************
** Form generated from reading UI file 'state.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_STATE_H
#define UI_STATE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_state
{
public:
    QFrame *frame;
    QPushButton *pushButton;
    QPushButton *close;
    QPushButton *open;
    QLabel *label;

    void setupUi(QWidget *state)
    {
        if (state->objectName().isEmpty())
            state->setObjectName("state");
        state->resize(600, 400);
        state->setStyleSheet(QString::fromUtf8(""));
        frame = new QFrame(state);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(-10, 0, 600, 400));
        frame->setStyleSheet(QString::fromUtf8("QFrame{\n"
"background-color:rgb(181, 227, 227)}"));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        pushButton = new QPushButton(frame);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(360, 110, 111, 41));
        close = new QPushButton(frame);
        close->setObjectName("close");
        close->setGeometry(QRect(110, 230, 131, 51));
        open = new QPushButton(frame);
        open->setObjectName("open");
        open->setGeometry(QRect(350, 230, 131, 51));
        label = new QLabel(frame);
        label->setObjectName("label");
        label->setGeometry(QRect(120, 80, 201, 81));
        QFont font;
        font.setPointSize(16);
        label->setFont(font);

        retranslateUi(state);

        QMetaObject::connectSlotsByName(state);
    } // setupUi

    void retranslateUi(QWidget *state)
    {
        state->setWindowTitle(QCoreApplication::translate("state", "\347\212\266\346\200\201\346\234\272", nullptr));
        pushButton->setText(QCoreApplication::translate("state", "\345\217\226\346\266\210", nullptr));
        close->setText(QCoreApplication::translate("state", "\345\205\263\351\227\255\345\224\256\350\264\247\346\234\272", nullptr));
        open->setText(QCoreApplication::translate("state", "\346\211\223\345\274\200\345\224\256\350\264\247\346\234\272", nullptr));
        label->setText(QCoreApplication::translate("state", "\350\256\276\347\275\256\345\224\256\350\264\247\346\234\272\347\212\266\346\200\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class state: public Ui_state {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_STATE_H
