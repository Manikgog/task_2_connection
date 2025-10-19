#include <QMetaMethod>
#include "traffic_light.h"
#include "light.h"


TrafficLight::TrafficLight()
    : m_lights(QVector<Light*>())
{
    m_lights.push_back(new Light("Red"));
    m_lights.push_back(new Light("Yellow"));
    m_lights.push_back(new Light("Green"));

    connect(this, &TrafficLight::startRedLight, m_lights[0], &Light::lightOn);
    connect(this, &TrafficLight::startYellowLight, m_lights[1], &Light::lightOn);
    connect(this, &TrafficLight::startGreenLight, m_lights[2], &Light::lightOn);

    connect(m_lights[0], &Light::lightOff, this, &TrafficLight::endLight);
    connect(m_lights[1], &Light::lightOff, this, &TrafficLight::endLight);
    connect(m_lights[2], &Light::lightOff, this, &TrafficLight::endLight);
}

TrafficLight::~TrafficLight()
{
    for (Light* light : m_lights) {
        delete light;
    }
    m_lights.clear();
}

void TrafficLight::start()
{
    safeEmitSignal(SIGNAL(startRedLight()), [this]() { emit startRedLight(); });
}

void TrafficLight::safeEmitSignal(const char* signalName, std::function<void()> emitter)
{
    int receiverCount = receivers(signalName);
    if (receiverCount > 0) {
        out << "У сигнала " << signalName << " есть " << receiverCount << " получателей" << Qt::endl;
        emitter();
    } else {
        out << "У сигнала " << signalName << " нет получателей" << Qt::endl;
    }
}

void TrafficLight::endLight(QString light_color)
{
    if(light_color == "Yellow")
    {
        out << "Yellow light OFF" << Qt::endl;
        safeEmitSignal(SIGNAL(startGreenLight()), [this]() { emit startGreenLight(); });
        return;
    }
    else if(light_color == "Green")
    {
        out << "Green light OFF" << Qt::endl;
        safeEmitSignal(SIGNAL(startRedLight()), [this]() { emit startRedLight(); });
        return;
    }
    out << "Red light OFF" << Qt::endl;
    safeEmitSignal(SIGNAL(startYellowLight()), [this]() { emit startYellowLight(); });

}
