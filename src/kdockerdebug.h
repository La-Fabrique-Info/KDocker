#ifndef _KDOCKERDEBUG_H
#define _KDOCKERDEBUG_H

#include <QDebug>

class KDockerDebug
{
public:
    static bool enabled();
    static void setEnabled(bool value);

private:
    static bool m_enabled;
};

#define DEBUG_LOG if (KDockerDebug::enabled()) qDebug()

#endif // _KDOCKERDEBUG_H