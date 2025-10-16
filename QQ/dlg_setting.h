#ifndef DLG_SETTING_H
#define DLG_SETTING_H

#include <QWidget>

namespace Ui {
class dlg_setting;
}

class dlg_setting : public QWidget
{
    Q_OBJECT

public:
    explicit dlg_setting(QWidget *parent = 0);
    ~dlg_setting();
    //查找当前适配器的虚函数
    virtual void showEvent(QShowEvent *event);

    QString getlocalIP();
    QString getServerIP();
    int getServerPort();
private slots:
    void on_pushButton_2_clicked();

    void on_pushButton_clicked();

private:
    Ui::dlg_setting *ui;
};

#endif // DLG_SETTING_H
