#include <QCoreApplication>
#include <QTextStream>
#include <QDebug>
#include "test.h"
#include <QTimer>

void test(Test& cat) {
    qInfo() << "Addr: " << &cat;
}

void test2(Test* cat) {
    qInfo() << "Ptr " << cat;
}

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    // Set up code that uses the Qt event loop here.
    // Call a.quit() or a.exit() to quit the application.
    // A not very useful example would be including
    // #include <QTimer>
    // near the top of the file and calling
    // QTimer::singleShot(5000, &a, &QCoreApplication::quit);
    // which quits the application after 5 seconds.

    // If you do not need a running Qt event loop, remove the call
    // to a.exec() or use the Non-Qt Plain C++ Application template.
    // do_cpp();
    Test testtt;
    Test death;
    QObject::connect(&testtt, &Test::close, &a, &QCoreApplication::quit, Qt::QueuedConnection );

    testtt.setObjectName("nigger");
    death.setObjectName("nigger");

    // connect signals and slots
    testtt.dostuff();
    int testb = a.exec();
    test(testtt);
    test2(&testtt);

    test(death);
    test2(&death);
    qInfo() << "Exit value: " << testb;
    return testb;
}
