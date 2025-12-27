/********************************************************************************
** Form generated from reading UI file 'money.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MONEY_H
#define UI_MONEY_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_money
{
public:
    QFrame *frame;
    QTableWidget *table;
    QLabel *label;
    QPushButton *pushButton;

    void setupUi(QWidget *money)
    {
        if (money->objectName().isEmpty())
            money->setObjectName("money");
        money->resize(600, 400);
        frame = new QFrame(money);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(0, 0, 600, 401));
        frame->setStyleSheet(QString::fromUtf8("QFrame{\n"
"background-color:rgb(223, 239, 215)}"));
        frame->setFrameShape(QFrame::StyledPanel);
        frame->setFrameShadow(QFrame::Raised);
        table = new QTableWidget(frame);
        if (table->columnCount() < 2)
            table->setColumnCount(2);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        table->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        table->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        if (table->rowCount() < 3)
            table->setRowCount(3);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        table->setVerticalHeaderItem(0, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        table->setVerticalHeaderItem(1, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        table->setVerticalHeaderItem(2, __qtablewidgetitem4);
        QBrush brush(QColor(195, 195, 195, 255));
        brush.setStyle(Qt::BrushStyle::NoBrush);
        QFont font;
        font.setPointSize(10);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        __qtablewidgetitem5->setFont(font);
        __qtablewidgetitem5->setBackground(brush);
        table->setItem(0, 0, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        table->setItem(0, 1, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        table->setItem(2, 1, __qtablewidgetitem7);
        table->setObjectName("table");
        table->setGeometry(QRect(110, 150, 371, 200));
        table->setStyleSheet(QString::fromUtf8("QTableWidget{\n"
"background-color:rgb(229, 229, 229);}\n"
""));
        table->horizontalHeader()->setMinimumSectionSize(40);
        table->horizontalHeader()->setDefaultSectionSize(150);
        table->verticalHeader()->setMinimumSectionSize(40);
        table->verticalHeader()->setDefaultSectionSize(50);
        label = new QLabel(frame);
        label->setObjectName("label");
        label->setGeometry(QRect(150, 70, 131, 51));
        QFont font1;
        font1.setPointSize(16);
        label->setFont(font1);
        pushButton = new QPushButton(frame);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(320, 80, 121, 41));

        retranslateUi(money);

        QMetaObject::connectSlotsByName(money);
    } // setupUi

    void retranslateUi(QWidget *money)
    {
        money->setWindowTitle(QCoreApplication::translate("money", "\350\264\246\345\215\225", nullptr));
        QTableWidgetItem *___qtablewidgetitem = table->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("money", "\345\211\251\344\275\231\344\270\252\346\225\260", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = table->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("money", "\346\224\257\345\207\272\344\270\252\346\225\260", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = table->verticalHeaderItem(0);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("money", "1\345\205\203\347\272\270\345\270\201", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = table->verticalHeaderItem(1);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("money", "5\345\205\203\347\272\270\345\270\201", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = table->verticalHeaderItem(2);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("money", "10\345\205\203\347\272\270\345\270\201", nullptr));

        const bool __sortingEnabled = table->isSortingEnabled();
        table->setSortingEnabled(false);
        QTableWidgetItem *___qtablewidgetitem5 = table->item(2, 1);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("money", "0", nullptr));
        table->setSortingEnabled(__sortingEnabled);

        label->setText(QCoreApplication::translate("money", "\350\264\246\347\233\256\346\265\201\346\260\264", nullptr));
        pushButton->setText(QCoreApplication::translate("money", "\351\200\200\345\207\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class money: public Ui_money {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MONEY_H
