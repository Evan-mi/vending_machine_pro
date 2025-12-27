#ifndef BUYGOODS_H
#define BUYGOODS_H

#include <QWidget>
#include "wechatpay.h"
#include "alipay.h"

namespace Ui {
class BuyGoods;/////////购买商品界面//////////////////////
}

class BuyGoods : public QWidget
{
    Q_OBJECT

public:
    explicit BuyGoods(QWidget *parent = nullptr);
    ~BuyGoods();

private slots:
    void on_quit_clicked();

    void on_two_clicked();

    void on_three_clicked();

    void on_five_clicked();

private:
    Ui::BuyGoods *ui;

private slots:
    void on_wechatBtn_1_clicked();
    void on_alipayBtn_1_clicked();
    void on_wechatBtn_2_clicked();
    void on_alipayBtn_2_clicked();
    void on_wechatBtn_3_clicked();
    void on_alipayBtn_3_clicked();
    void on_oneYuanBtn_clicked();
    void on_fiveYuanBtn_clicked();
    void on_tenYuanBtn_clicked();

    void on_failBtn_clicked();//跳转网页

private:
    WeChatPay *wechat;
    AliPay *alipay;
    int currentPrice; // 当前选中商品的价格（新增）
    int totalInserted; // 用户已投入的总金额（新增）
    void calculateRemaining(); // 计算剩余需投金额（新增）
    void completePurchase(); // 完成购买逻辑（新增）

};

#endif // BUYGOODS_H
