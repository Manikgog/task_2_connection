#include "red_light.h"
#include "inoutstream.h"


RedLight::RedLight()
{
    m_timer = new QTimer(this);
    connect(m_timer, &QTimer::timeout, this, &RedLight::timeoutSlot);
    m_timer->setSingleShot(true);
}

void RedLight::redLightOn()
{
    out << "Red light is ON" << Qt::endl;
    // запускается таймер на 3 секунды
    m_timer->start(3000);
}

void RedLight::timeoutSlot()
{
    emit redLightOff("Red");
}
