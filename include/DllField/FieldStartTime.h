#ifndef INCLUDE_DLLFIELD_FIELDSTARTTIME_H
#define INCLUDE_DLLFIELD_FIELDSTARTTIME_H

#include "types.h"

// what sub_003FE92C returns, as far as the elapsed-time getter (DllField 0x0005FB68) reads it
struct FieldStartTimeData
{
    u8 m_00[0x20];
    s64 m_20;       // the start time
};

struct FieldStartTimeSys
{
    u8 m_00[0x1c];
    FieldStartTimeData *m_1C;
};

#endif
