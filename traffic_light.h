#ifndef TRAFFIC_LIGHT_H
#define TRAFFIC_LIGHT_H

#include <QObject>
#include <QTimer>
#include <QVector>
#include "inoutstream.h"

class Light;

class TrafficLight : public QObject
{
    Q_OBJECT

public:
    TrafficLight();
    ~TrafficLight();
    void start();

signals:
    void startYellowLight();
    void startGreenLight();
    void startRedLight();

public slots:
    void endLight(QString light_color);

private:
    void safeEmitSignal(const char* signalName, std::function<void()> emitter);

private:
    QVector<Light*> m_lights;
};


#endif // TRAFFIC_LIGHT_H
