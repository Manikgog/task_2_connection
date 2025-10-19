#include <QCoreApplication>
#include "traffic_light.h"

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);
    TrafficLight traffic_light;
    traffic_light.start();
    return a.exec();
}
