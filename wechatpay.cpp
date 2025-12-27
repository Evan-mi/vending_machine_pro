#include "wechatpay.h"
#include "ui_wechatpay.h"

WeChatPay::WeChatPay(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::WeChatPay)
{
    ui->setupUi(this);
    QPixmap code("://pic/wechat.jpg");
    ui->label->setFixedSize(550, 500);
    ui->label->setPixmap(code.scaled(550, 500, Qt::KeepAspectRatio));
    this->setFixedSize(600,620);
}

WeChatPay::~WeChatPay()
{
    delete ui;
}

void WeChatPay::on_paySuccessBtn_clicked()
{
    emit paymentSuccess();  // 通知购买界面返回
    this->close();
}
