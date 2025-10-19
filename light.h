#ifndef LIGHT_H
#define LIGHT_H

#include <QObject>
#include <QTimer>


class Light : public QObject
{
    Q_OBJECT

public:
    Light();
    Light(QString color);

public slots:
    void lightOn();
    void timeoutSlot();

signals:
    void lightOff(QString senderDescription);

private:
    QTimer* m_timer;
    QString m_color;
};

#endif // LIGHT_H
