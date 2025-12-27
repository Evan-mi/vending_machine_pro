#include "transactionlog.h"
#include "ui_transactionlog.h"
#include "goods.h"

QVector<TransactionRecord> TransactionLog::records;

TransactionLog::TransactionLog(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::TransactionLog)
{
    ui->setupUi(this);
    this->setWindowTitle("统计数据");
    updateLogTable();
    updateMoneyInfo();
}

TransactionLog::~TransactionLog()
{
    delete ui;
}

void TransactionLog::addRecord(const QString &product, int price, int change, const QString &method)
{
    TransactionRecord r;
    r.time = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
    r.product = product;
    r.price = price;
    r.change = change;
    r.changeMethod = method;
    records.append(r);
}

void TransactionLog::updateLogTable()
{
    ui->tableWidget->setRowCount(records.size());
    for (int i = 0; i < records.size(); ++i) {
        const auto &r = records[i];
        ui->tableWidget->setItem(i, 0, new QTableWidgetItem(r.time));
        ui->tableWidget->setItem(i, 1, new QTableWidgetItem(r.product));
        ui->tableWidget->setItem(i, 2, new QTableWidgetItem(QString::number(r.price)));
        ui->tableWidget->setItem(i, 3, new QTableWidgetItem(QString::number(r.change)));
        ui->tableWidget->setItem(i, 4, new QTableWidgetItem(r.changeMethod));
    }
}

void TransactionLog::updateMoneyInfo()
{
    int totalMoney = Goods::money_1 + Goods::money_5 * 5 + Goods::money_10 * 10;
    int sales = Goods_A().Getsale() * Goods_A().GetPrice() +
                Goods_B().Getsale() * Goods_B().GetPrice() +
                Goods_C().Getsale() * Goods_C().GetPrice();
    ui->label_totalMoney->setText("机器总金额: " + QString::number(totalMoney + sales) + " 元");
    ui->label_detail->setText(
        QString("零钱分布：1元 × %1，5元 × %2，10元 × %3")
            .arg(Goods::money_1).arg(Goods::money_5).arg(Goods::money_10)
        );
}

void TransactionLog::on_clearButton_clicked()
{
    records.clear();
    updateLogTable();
}
