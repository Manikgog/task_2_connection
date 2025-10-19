#include "green_light.h"
#include "inoutstream.h"


GreenLight::GreenLight()
{
    m_timer = new QTimer(this);
    connect(m_timer, &QTimer::timeout, this, &GreenLight::timeoutSlot);
    m_timer->setSingleShot(true);
}

void GreenLight::greenLightOn()
{
    out << "Green light is ON" << Qt::endl;
    // запускается таймер на 3 секунды
    m_timer->start(3000);
}

void GreenLight::timeoutSlot()
{
    emit greenLightOff("Green");
}
