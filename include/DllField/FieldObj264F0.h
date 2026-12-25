#ifndef FIELDOBJ264F0_H
#define FIELDOBJ264F0_H
#include "types.h"

// Members of FieldObj264F0; their classes are not known, only the constructor calls and the stores after them.
extern "C" u8 data_DllField_001074A4[];

struct FieldObj264F0Head {      // constructed by DllField 00000FA0, +0x00..+0x0B
    FieldObj264F0Head();
    u32 m_pad0[3];
};

struct FieldObj264F0Rec {       // constructed by DllField 00001738, size 0x10
    FieldObj264F0Rec();
    const void *m_table;
    u32 m_pad4[3];
};

struct FieldObj264F0RecLimit : FieldObj264F0Rec {
    __forceinline FieldObj264F0RecLimit()
    {
        m_table = data_DllField_001074A4;
        m_limit = 20000.0f;
    }
    f32 m_limit;
};

struct FieldObj264F0 {
    FieldObj264F0();            // DllField 000264F0
    u8 m_flag0;
    FieldObj264F0Head m_head;
    u8 m_flag10;
    FieldObj264F0RecLimit m_recA;
    FieldObj264F0Rec m_recB;
    u8 m_flag38;
    FieldObj264F0Rec m_recC;
};
#endif
