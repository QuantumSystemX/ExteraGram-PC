#include "ui/main_window.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication application(argc, argv);
    application.setApplicationName("ExteraGram-PC");
    application.setOrganizationName("QuantumSystemX");
    application.setApplicationVersion("0.1.0");

    MainWindow window;
    window.show();

    return application.exec();
}
