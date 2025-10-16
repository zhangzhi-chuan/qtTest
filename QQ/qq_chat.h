#ifndef QQ_CHAT_H
#define QQ_CHAT_H
#include<dlg_setting.h>
#include <QWidget>
#include<QDebug>

#include<QTcpSocket>

namespace Ui {
class QQ_chat;
}

class QQ_chat : public QWidget
{
    Q_OBJECT

public:
    explicit QQ_chat(QWidget *parent = 0);
    ~QQ_chat();

    virtual void mousePressEvent(QMouseEvent *event);
    virtual void mouseReleaseEvent(QMouseEvent *event);

    virtual void mouseMoveEvent(QMouseEvent *event);

    void tcpconnect();
private slots:
    void on_btn_set_clicked();
    void on_btn_min_clicked();
    void on_btn_close_clicked();
    void on_Send_clicked();
    void on_clear_clicked();

private:
    Ui::QQ_chat *ui;
    bool m_isPressed=false;
    //坐标
    QRect m_titlerect;
    dlg_setting m_dlg;
    QTcpSocket m_socket;
};

#endif // QQ_CHAT_H
