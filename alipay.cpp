#include "alipay.h"
#include "ui_alipay.h"

AliPay::AliPay(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::AliPay)
{
    ui->setupUi(this);
        QPixmap code("://pic/alipay.jpg");
        ui->label->setFixedSize(500, 500);
        ui->label->setPixmap(code.scaled(500, 500, Qt::KeepAspectRatio));
        this->setFixedSize(650,620);
}

AliPay::~AliPay()
{
    delete ui;
}

void AliPay::on_paySuccessBtn_clicked()
{
    emit paymentSuccess();  // 通知购买界面返回
    this->close();
}
