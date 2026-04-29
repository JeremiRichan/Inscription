#include "inscription.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    a.setApplicationName("Système d'Inscription");
    a.setApplicationVersion("1.0");

    Inscription w;
    w.show();

    return a.exec();
}