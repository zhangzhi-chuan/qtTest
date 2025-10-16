#include "dlg_setting.h"
#include "ui_dlg_setting.h"
#include<QDialog>
#include<QDebug>
#include<QNetworkInterface>
dlg_setting::dlg_setting(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::dlg_setting)
{
    ui->setupUi(this);

    auto l=QNetworkInterface::allAddresses();
    for(auto it:l)
    {
        qDebug()<<it.toString();
        //判断是不是需要的 ipv4地址 v6这些不要
        if(it.protocol()==QAbstractSocket::IPv4Protocol)
        {
            ui->cb_ip->addItem(it.toString());
        }
    }
}

dlg_setting::~dlg_setting()
{
    delete ui;
}

void dlg_setting::showEvent(QShowEvent *event)
{
    //获取地址  返回所有地址
    ui->cb_ip->clear();
    auto l=QNetworkInterface::allAddresses();
    for(auto it:l)
    {
        qDebug()<<it.toString();
        //判断是不是需要的 ipv4地址 v6这些不要
        if(it.protocol()==QAbstractSocket::IPv4Protocol)
        {
            ui->cb_ip->addItem(it.toString());
        }
    }

}

QString dlg_setting::getlocalIP()
{
    return ui->cb_ip->currentText();
}

QString dlg_setting::getServerIP()
{
    return ui->server_ip->text();
}

int dlg_setting::getServerPort()
{
   return ui->port->text().toUInt();
}

void dlg_setting::on_pushButton_2_clicked()  //取消
{
    this->close();
}

void dlg_setting::on_pushButton_clicked() //确定
{

}
