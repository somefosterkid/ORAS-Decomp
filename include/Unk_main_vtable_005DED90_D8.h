// shared layout: what a member of Unk_main_vtable_005DED90 points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DED90_D8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DED90_D8_H

#include "types.h"

// an element of the D8 object's table
struct Unk_main_vtable_005DED90_D8_Item {
    u8 pad_0[0x10];
    u8 *m_10;  // +0x10
    ~Unk_main_vtable_005DED90_D8_Item() { delete m_10; }
};

struct Unk_main_vtable_005DED90_D8 {
    s32 m_0;  // +0x0, landlint_m2c owner fold
    s32 m_4;  // +0x4, landlint_m2c owner fold
    s32 m_8;  // +0x8, landlint_m2c owner fold
    u8 pad_C[0x4];
    Unk_main_vtable_005DED90_D8_Item **m_10;  // +0x10: m_20 entries
    u8 pad_14[0xC];
    u8 m_20;
    u8 m_21;
    s8 m_22;  // +0x22, landlint_m2c owner fold
    u8 pad_23[0x2];
    // g6t1343: inlined in code.bin 0x003C45A0
    ~Unk_main_vtable_005DED90_D8()
    {
        for (int i = 0; i < m_20; i++) {
            delete m_10[i];
        }
        delete[] m_10;
    }
    u8 pad_25[0x1];
};

#endif
