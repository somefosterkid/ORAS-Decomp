#ifndef DLLFIELD_FIELDFLAG31_H
#define DLLFIELD_FIELDFLAG31_H

#include "types.h"

// one definition, shared by FieldSmall3.h and FieldW73.h (both had a copy: g6t937)
struct FieldFlag31
{
    void* m_00;
    u8 m_04[0x2d];
    u8 m_31;
    u8 m_32[0x2e];
    u32 m_60;
};

#endif
