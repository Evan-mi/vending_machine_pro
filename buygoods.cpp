#include "buygoods.h"
#include "ui_buygoods.h"
#include"mainwindow.h"
#include<QMessageBox>
#include<QDebug>
#include"goods.h"
#include"transactionlog.h"
#include "wechatpay.h"
#include "alipay.h"
#include <QDesktopServices>
#include <QUrl>

BuyGoods::BuyGoods(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::BuyGoods),
    currentPrice(0), // 初始未选中商品
    totalInserted(0) // 初始未投币
{
    ui->setupUi(this);
    connect(ui->oneYuan, &QPushButton::clicked, this, &BuyGoods::on_oneYuanBtn_clicked);
    connect(ui->fiveYuan, &QPushButton::clicked, this, &BuyGoods::on_fiveYuanBtn_clicked);
    connect(ui->tenYuan, &QPushButton::clicked, this, &BuyGoods::on_tenYuanBtn_clicked);

}

BuyGoods::~BuyGoods()
{
    delete ui;
}

void BuyGoods::calculateRemaining() {
    if (currentPrice == 0) {
        // 未选中商品时投币，提示先选择商品
        QMessageBox::warning(this, "操作提示", "请先选择需要购买的商品！");
        return;
    }

    int remaining = currentPrice - totalInserted;
    if (remaining > 0) {
        // 未投足金额，提示还需投币
        QMessageBox::information(this, "投币提示",
            QString("已投币%1元，还需投币%2元").arg(totalInserted).arg(remaining));
    } else if (remaining == 0) {
        // 投币刚好足够，完成购买
        QMessageBox::information(this, "投币提示", "投币已足够，正在处理购买...");
        completePurchase();
    } else {
        // 投币超额，退还多余金额并完成购买（假设超额部分为1元硬币）
        int extra = -remaining;
        QMessageBox::information(this, "投币提示",
            QString("投币超额%1元，将退还多余金额，正在处理购买...").arg(extra));
        // 退还超额的1元硬币（减少售货机内1元库存）
        if (Goods::money_1 >= extra) {
            Goods::money_1 -= extra;
        } else {
            QMessageBox::warning(this, "错误", "零钱不足，无法退还超额金额！");
            return;
        }
        completePurchase();
    }
}

void BuyGoods::completePurchase() {
    if (currentPrice == 2) { // 旺旺碎冰冰（2元）
        Goods_A goods;
        if (goods.GetNum() == 0) {
            QMessageBox::warning(this, "购买失败", "商品已售罄！");
            return;
        }
        goods.DownNum(); // 扣减库存
        TransactionLog::addRecord("旺旺碎冰冰", 2, 0, "投币支付"); // 记录交易
    } else if (currentPrice == 3) { // 百事可乐（3元）
        Goods_B goods;
        if (goods.GetNum() == 0) {
            QMessageBox::warning(this, "购买失败", "商品已售罄！");
            return;
        }
        goods.DownNum();
        TransactionLog::addRecord("百事可乐", 3, 0, "投币支付");
    } else if (currentPrice == 6) { // 旺旺牛奶（6元）
        Goods_C goods;
        if (goods.GetNum() == 0) {
            QMessageBox::warning(this, "购买失败", "商品已售罄！");
            return;
        }
        goods.DownNum();
        TransactionLog::addRecord("旺旺牛奶", 6, 0, "投币支付");
    }

    // 购买成功后重置状态
    QMessageBox::information(this, "购买成功", "商品购买成功！");
    currentPrice = 0;
    totalInserted = 0;
}

void BuyGoods::on_quit_clicked()
{
    this->close();
    MainWindow *a=new MainWindow;
    a->show();
}


void BuyGoods::on_wechatBtn_1_clicked()
{
    wechat = new WeChatPay;
    connect(wechat, &WeChatPay::paymentSuccess, this, [=](){
        Goods_A a;
        if (a.GetNum() > 0) {
            a.DownNum();
            TransactionLog::addRecord("旺旺碎冰冰", 2, 0, "微信支付");
        }
    });
    wechat->show();
}

void BuyGoods::on_alipayBtn_1_clicked()
{
    alipay = new AliPay;
    connect(alipay, &AliPay::paymentSuccess, this, [=](){
        Goods_A a;
        if (a.GetNum() > 0) {
            a.DownNum();
            TransactionLog::addRecord("旺旺碎冰冰", 2, 0, "支付宝支付");
        }
    });
    alipay->show();
}

void BuyGoods::on_wechatBtn_2_clicked()
{
    wechat = new WeChatPay;
    connect(wechat, &WeChatPay::paymentSuccess, this, [=](){
        Goods_A a;
        if (a.GetNum() > 0) {
            a.DownNum();
            TransactionLog::addRecord("百事可乐", 3, 0, "微信支付");
        }
    });
    wechat->show();
}

void BuyGoods::on_alipayBtn_2_clicked()
{
    alipay = new AliPay;
    connect(alipay, &AliPay::paymentSuccess, this, [=](){
        Goods_A a;
        if (a.GetNum() > 0) {
            a.DownNum();
            TransactionLog::addRecord("百事可乐", 3, 0, "支付宝支付");
        }
    });
    alipay->show();
}


// 选中旺旺碎冰冰（2元）
void BuyGoods::on_two_clicked() {
    currentPrice = 2;
    totalInserted = 0;
    QMessageBox::information(this, "商品选中", "已选择【旺旺碎冰冰】，单价2元，请投币。");
}

// 选中百事可乐（3元）
void BuyGoods::on_three_clicked() {
    currentPrice = 3;
    totalInserted = 0;
    QMessageBox::information(this, "商品选中", "已选择【百事可乐】，单价3元，请投币。");
}

// 选中旺旺牛奶（5元）
void BuyGoods::on_five_clicked() {
    currentPrice = 5;
    totalInserted = 0;
    QMessageBox::information(this, "商品选中", "已选择【旺旺牛奶】，单价5元，请投币。");
}


void BuyGoods::on_wechatBtn_3_clicked()
{
    wechat = new WeChatPay;
    connect(wechat, &WeChatPay::paymentSuccess, this, [=](){
        Goods_A a;
        if (a.GetNum() > 0) {
            a.DownNum();
            TransactionLog::addRecord("旺旺牛奶", 6, 0, "微信支付");
        }
    });
    wechat->show();
}

void BuyGoods::on_alipayBtn_3_clicked()
{
    alipay = new AliPay;
    connect(alipay, &AliPay::paymentSuccess, this, [=](){
        Goods_A a;
        if (a.GetNum() > 0) {
            a.DownNum();
            TransactionLog::addRecord("旺旺牛奶", 6, 0, "支付宝支付");
        }
    });
    alipay->show();
}


void BuyGoods::on_oneYuanBtn_clicked() {
    totalInserted += 1; // 累加1元
    calculateRemaining(); // 计算剩余金额
}

void BuyGoods::on_fiveYuanBtn_clicked() {
    totalInserted += 5; // 累加5元
    calculateRemaining(); // 计算剩余金额
}

void BuyGoods::on_tenYuanBtn_clicked() {
    totalInserted += 10; // 累加10元
    calculateRemaining(); // 计算剩余金额
}

void BuyGoods::on_failBtn_clicked()
{

    QDesktopServices::openUrl(QUrl(
        "https://kf.qq.com/"
    ));
}//跳转网页

