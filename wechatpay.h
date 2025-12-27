#ifndef WECHATPAY_H
#define WECHATPAY_H

#include <QWidget>

namespace Ui {
class WeChatPay;
}

class WeChatPay : public QWidget
{
    Q_OBJECT

public:
    explicit WeChatPay(QWidget *parent = nullptr);
    ~WeChatPay();

signals:
    void paymentSuccess();  // 用于回到购买界面

private slots:
    void on_paySuccessBtn_clicked();

private:
    Ui::WeChatPay *ui;
};

#endif // WECHATPAY_H

