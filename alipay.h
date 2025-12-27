#ifndef ALIPAY_H
#define ALIPAY_H

#include <QWidget>

namespace Ui {
class AliPay;
}

class AliPay : public QWidget
{
    Q_OBJECT

public:
    explicit AliPay(QWidget *parent = nullptr);
    ~AliPay();

signals:
    void paymentSuccess();  // 用于回到购买界面

private slots:
    void on_paySuccessBtn_clicked();

private:
    Ui::AliPay *ui;
};

#endif // WECHATPAY_H
