/********************************************************************************
** Form generated from reading UI file 'buygoods.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_BUYGOODS_H
#define UI_BUYGOODS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_BuyGoods
{
public:
    QFrame *frame;
    QPushButton *quit;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QPushButton *two;
    QLabel *label_6;
    QPushButton *six;
    QLabel *label_7;
    QLabel *label_5;
    QPushButton *three;
    QLabel *label_4;

    void setupUi(QWidget *BuyGoods)
    {
        if (BuyGoods->objectName().isEmpty())
            BuyGoods->setObjectName("BuyGoods");
        BuyGoods->resize(800, 400);
        frame = new QFrame(BuyGoods);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(0, 0, 800, 400));
        frame->setStyleSheet(QString::fromUtf8("QFrame{\n"
"background-color:rgb(254, 231, 188)}"));
        frame->setFrameShape(QFrame::StyledPanel);
        frame->setFrameShadow(QFrame::Raised);
        quit = new QPushButton(frame);
        quit->setObjectName("quit");
        quit->setGeometry(QRect(660, 330, 121, 51));
        label = new QLabel(frame);
        label->setObjectName("label");
        label->setGeometry(QRect(340, 0, 181, 51));
        QFont font;
        font.setPointSize(14);
        label->setFont(font);
        label_2 = new QLabel(frame);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(60, 100, 141, 121));
        label_2->setStyleSheet(QString::fromUtf8("image: url(:/pic/R-C.jpg);"));
        label_3 = new QLabel(frame);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(50, 250, 181, 20));
        two = new QPushButton(frame);
        two->setObjectName("two");
        two->setGeometry(QRect(70, 280, 131, 41));
        label_6 = new QLabel(frame);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(510, 240, 181, 20));
        six = new QPushButton(frame);
        six->setObjectName("six");
        six->setGeometry(QRect(520, 280, 121, 41));
        label_7 = new QLabel(frame);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(530, 100, 141, 121));
        label_7->setStyleSheet(QString::fromUtf8("image: url(:/pic/3.jpg);"));
        label_5 = new QLabel(frame);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(300, 70, 141, 151));
        label_5->setStyleSheet(QString::fromUtf8("image: url(:/pic/kele.jpg);"));
        three = new QPushButton(frame);
        three->setObjectName("three");
        three->setGeometry(QRect(320, 280, 121, 41));
        label_4 = new QLabel(frame);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(290, 250, 171, 20));

        retranslateUi(BuyGoods);

        QMetaObject::connectSlotsByName(BuyGoods);
    } // setupUi

    void retranslateUi(QWidget *BuyGoods)
    {
        BuyGoods->setWindowTitle(QCoreApplication::translate("BuyGoods", "\345\225\206\345\223\201\350\264\255\344\271\260", nullptr));
        quit->setText(QCoreApplication::translate("BuyGoods", "\351\200\200\345\207\272\350\264\255\344\271\260", nullptr));
        label->setText(QCoreApplication::translate("BuyGoods", "\350\207\252\345\212\250\350\264\251\345\215\226\346\234\272", nullptr));
        label_2->setText(QString());
        label_3->setText(QCoreApplication::translate("BuyGoods", "\343\200\2201\343\200\221\346\227\272\346\227\272\347\242\216\345\206\260\345\206\260\357\274\2102\345\205\203/\346\240\271\357\274\211", nullptr));
        two->setText(QCoreApplication::translate("BuyGoods", "\346\212\225\345\270\20110\345\205\203", nullptr));
        label_6->setText(QCoreApplication::translate("BuyGoods", "\343\200\2203\343\200\221\346\227\272\346\227\272\347\211\233\345\245\266\357\274\2106\345\205\203/\347\223\266\357\274\211", nullptr));
        six->setText(QCoreApplication::translate("BuyGoods", "\346\212\225\345\270\20110\345\205\203", nullptr));
        label_7->setText(QString());
        label_5->setText(QString());
        three->setText(QCoreApplication::translate("BuyGoods", "\346\212\225\345\270\20110\345\205\203", nullptr));
        label_4->setText(QCoreApplication::translate("BuyGoods", "\343\200\2202\343\200\221\347\231\276\344\272\213\345\217\257\344\271\220\357\274\2103\345\205\203/\347\223\266\357\274\211", nullptr));
    } // retranslateUi

};

namespace Ui {
    class BuyGoods: public Ui_BuyGoods {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_BUYGOODS_H
