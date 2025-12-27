/********************************************************************************
** Form generated from reading UI file 'set.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SET_H
#define UI_SET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Set
{
public:
    QFrame *frame;
    QPushButton *Add;
    QTableWidget *table;
    QPushButton *Abs;
    QPushButton *money;
    QPushButton *switch_2;
    QLabel *label_3;
    QPushButton *pushButton;
    QLabel *label;
    QLabel *label_2;
    QPushButton *quit;

    void setupUi(QWidget *Set)
    {
        if (Set->objectName().isEmpty())
            Set->setObjectName("Set");
        Set->resize(800, 400);
        frame = new QFrame(Set);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(10, 10, 800, 400));
        frame->setStyleSheet(QString::fromUtf8("QFrame{\n"
"background-color:rgb(223, 239, 215)}"));
        frame->setFrameShape(QFrame::StyledPanel);
        frame->setFrameShadow(QFrame::Raised);
        Add = new QPushButton(frame);
        Add->setObjectName("Add");
        Add->setGeometry(QRect(60, 150, 93, 51));
        table = new QTableWidget(frame);
        if (table->columnCount() < 5)
            table->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        table->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        table->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        table->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        table->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        table->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        if (table->rowCount() < 3)
            table->setRowCount(3);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        table->setVerticalHeaderItem(0, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        table->setVerticalHeaderItem(1, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        table->setVerticalHeaderItem(2, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        table->setItem(0, 0, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        table->setItem(1, 0, __qtablewidgetitem9);
        QTableWidgetItem *__qtablewidgetitem10 = new QTableWidgetItem();
        table->setItem(2, 0, __qtablewidgetitem10);
        table->setObjectName("table");
        table->setGeometry(QRect(230, 180, 521, 191));
        table->setStyleSheet(QString::fromUtf8("QTableWidget{\n"
"background-color:rgb(227, 227, 227)}"));
        table->horizontalHeader()->setMinimumSectionSize(31);
        table->horizontalHeader()->setDefaultSectionSize(100);
        table->verticalHeader()->setMinimumSectionSize(29);
        table->verticalHeader()->setDefaultSectionSize(50);
        Abs = new QPushButton(frame);
        Abs->setObjectName("Abs");
        Abs->setGeometry(QRect(60, 210, 93, 51));
        money = new QPushButton(frame);
        money->setObjectName("money");
        money->setGeometry(QRect(60, 270, 93, 51));
        switch_2 = new QPushButton(frame);
        switch_2->setObjectName("switch_2");
        switch_2->setGeometry(QRect(60, 330, 93, 51));
        label_3 = new QLabel(frame);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(460, 120, 101, 31));
        QFont font;
        font.setPointSize(14);
        label_3->setFont(font);
        pushButton = new QPushButton(frame);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(650, 150, 93, 28));
        label = new QLabel(frame);
        label->setObjectName("label");
        label->setGeometry(QRect(130, 10, 311, 91));
        QFont font1;
        font1.setPointSize(20);
        label->setFont(font1);
        label_2 = new QLabel(frame);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(550, 40, 91, 20));
        quit = new QPushButton(frame);
        quit->setObjectName("quit");
        quit->setGeometry(QRect(650, 40, 93, 28));

        retranslateUi(Set);

        QMetaObject::connectSlotsByName(Set);
    } // setupUi

    void retranslateUi(QWidget *Set)
    {
        Set->setWindowTitle(QCoreApplication::translate("Set", "\347\256\241\347\220\206\347\263\273\347\273\237", nullptr));
        Add->setText(QCoreApplication::translate("Set", "\345\225\206\345\223\201\350\241\245\350\264\247", nullptr));
        QTableWidgetItem *___qtablewidgetitem = table->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("Set", "\345\225\206\345\223\201", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = table->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("Set", "\345\215\225\344\273\267", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = table->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("Set", "\344\275\231\351\207\217", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = table->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("Set", "\351\224\200\351\207\217", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = table->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("Set", "\351\224\200\345\224\256\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = table->verticalHeaderItem(0);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("Set", "1", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = table->verticalHeaderItem(1);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("Set", "2", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = table->verticalHeaderItem(2);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("Set", "3", nullptr));

        const bool __sortingEnabled = table->isSortingEnabled();
        table->setSortingEnabled(false);
        QTableWidgetItem *___qtablewidgetitem8 = table->item(0, 0);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("Set", "\346\227\272\346\227\272\347\242\216\345\206\260\345\206\260", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = table->item(1, 0);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("Set", "\347\231\276\344\272\213\345\217\257\344\271\220", nullptr));
        QTableWidgetItem *___qtablewidgetitem10 = table->item(2, 0);
        ___qtablewidgetitem10->setText(QCoreApplication::translate("Set", "\346\227\272\346\227\272\347\211\233\345\245\266", nullptr));
        table->setSortingEnabled(__sortingEnabled);

        Abs->setText(QCoreApplication::translate("Set", "\345\225\206\345\223\201\345\207\217\350\264\247", nullptr));
        money->setText(QCoreApplication::translate("Set", "\350\264\246\347\233\256", nullptr));
        switch_2->setText(QCoreApplication::translate("Set", "\347\212\266\346\200\201\346\234\272", nullptr));
        label_3->setText(QCoreApplication::translate("Set", "\345\225\206\345\223\201\344\277\241\346\201\257", nullptr));
        pushButton->setText(QCoreApplication::translate("Set", "\345\210\267\346\226\260", nullptr));
        label->setText(QCoreApplication::translate("Set", "\350\207\252\345\212\250\345\224\256\350\264\247\346\234\272\347\256\241\347\220\206\347\263\273\347\273\237", nullptr));
        label_2->setText(QCoreApplication::translate("Set", "\347\256\241\347\220\206\345\221\230\345\245\275\357\274\201", nullptr));
        quit->setText(QCoreApplication::translate("Set", "\351\200\200\345\207\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Set: public Ui_Set {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SET_H
