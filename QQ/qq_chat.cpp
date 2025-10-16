#include "qq_chat.h"
#include "ui_qq_chat.h"
#include <QAbstractSocket>
#include<QMouseEvent>
#include<QString>
#include<QMessageBox>
QQ_chat::QQ_chat(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::QQ_chat)
{
    ui->setupUi(this);
    m_titlerect=ui->title->geometry();


    connect(&m_socket,&QTcpSocket::connected,this,[=]()
    {
        QMessageBox::information(NULL,"提示","连接成功");
    });
    connect(&m_socket,&QTcpSocket::disconnected,this,[=]()
    {
        QMessageBox::information(NULL,"提示","连接失败");
    });
}

QQ_chat::~QQ_chat()
{
    delete ui;
}

void QQ_chat::mousePressEvent(QMouseEvent *event)
{
    auto p=event->pos();
    if(m_titlerect.contains(p))
    {
        m_isPressed=true;
    }
}

void QQ_chat::mouseReleaseEvent(QMouseEvent *event)
{
    m_isPressed=false;
}


void QQ_chat::mouseMoveEvent(QMouseEvent *event)
{

}

void QQ_chat::tcpconnect()
{
    auto server_ip=m_dlg.getServerIP();
     auto server_port=m_dlg.getServerPort();
     m_socket.close();
   //m_socket.bind(QHostAddress(ip));
    m_socket.connectToHost(server_ip,server_port);

}

void QQ_chat::on_btn_set_clicked()
{
   m_dlg.show();
   qDebug()<<"local ip:"<<m_dlg.getlocalIP();
   qDebug()<<"server ip:"<<m_dlg.getServerIP();
   qDebug()<<"server port:"<<m_dlg.getServerPort();

}
void QQ_chat::on_btn_min_clicked()
{
    showMinimized();
}

void QQ_chat::on_btn_close_clicked()
{
    this->close();
}

void QQ_chat::on_Send_clicked()
{

}

void QQ_chat::on_clear_clicked()
{

}
