#include <QMetaMethod>
#include "light.h"
#include "inoutstream.h"


Light::Light()
    : m_color(QString())
{

}

Light::Light(QString color)
    : m_color(color)
{
    m_timer = new QTimer(this);
    connect(m_timer, &QTimer::timeout, this, &Light::timeoutSlot);
    m_timer->setSingleShot(true);
}

void Light::lightOn()
{
    out << m_color + " light is ON" << Qt::endl;
    // запускается таймер на 3 секунды
    m_timer->start(3000);
}

void Light::timeoutSlot()
{
    static const QMetaMethod signalToTrafficLight = QMetaMethod::fromSignal(&Light::lightOff);

    if(isSignalConnected(signalToTrafficLight))
    {
        out << "У сигнала есть "<< SIGNAL(lightOff(QString)) << " есть " << receivers(SIGNAL(lightOff(QString))) << " получателей" << Qt::endl;
        emit lightOff(m_color);
    }
    else
    {
        out << "У сигнала нет получателей" <<  Qt::endl;
    }
}
