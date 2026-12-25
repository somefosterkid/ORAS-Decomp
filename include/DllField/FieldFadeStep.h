#ifndef INCLUDE_DLLFIELD_FIELDFADESTEP_H
#define INCLUDE_DLLFIELD_FIELDFADESTEP_H

#include "types.h"

// the step record of DllField 0x000DCC00: a handle at +4, its state at +8
struct FieldFadeStep
{
    u8 m_0[4];
    u32 m_4;
    u8 m_8;
};

struct FieldFadeData
{
    u8 m_00[0x34];
    u32 m_34;
};

struct FieldFadeOwner
{
    u8 m_00[0x14];
    FieldFadeData *m_14;
};

#endif
