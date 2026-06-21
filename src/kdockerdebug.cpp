#include "kdockerdebug.h"

bool KDockerDebug::m_enabled = false;

bool KDockerDebug::enabled()
{
    return m_enabled;
}

void KDockerDebug::setEnabled(bool value)
{
    m_enabled = value;
}