#ifndef TRANSACTIONLOG_H
#define TRANSACTIONLOG_H

#include <QWidget>
#include <QVector>
#include <QString>
#include <QDateTime>

namespace Ui {
class TransactionLog;
}

struct TransactionRecord {
    QString time;
    QString product;
    int price;
    int change;
    QString changeMethod;
};

class TransactionLog : public QWidget
{
    Q_OBJECT

public:
    explicit TransactionLog(QWidget *parent = nullptr);
    ~TransactionLog();

    static void addRecord(const QString &product, int price, int change, const QString &method);
    static QVector<TransactionRecord> records;

private slots:
    void on_clearButton_clicked();

private:
    Ui::TransactionLog *ui;
    void updateLogTable();
    void updateMoneyInfo();
};

#endif // TRANSACTIONLOG_H
