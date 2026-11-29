#include "mainwindow.h"

#include <QApplication>
#include <QMessageBox>
#include <exception>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    try
    {
        MainWindow w;
        w.show();
        return QApplication::exec();
    }
    catch (const std::exception &e)
    {
        QMessageBox::critical(nullptr, "Rambo", QString("No se pudo iniciar el juego:\n") + e.what());
        return 1;
    }
}
