#include "qq_chat.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    QQ_chat w;
    w.show();

    return a.exec();
}
