#ifndef DLLFIELD_UNK_DLLFIELD_DESC0004C66C_H
#define DLLFIELD_UNK_DLLFIELD_DESC0004C66C_H
#include <string.h>
#include "types.h"
// Guessed layouts; only the offsets are the game's.
struct Unk_DllField_Desc0004C66C {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    u16 m_18;
    u8 m_1a;
    u16 m_1c;
    u16 m_1e;
    u16 m_20;
    u8 m_22;
    u8 m_23;
    u16 m_24[6];
    u32 m_30;
    u8 m_34;

    Unk_DllField_Desc0004C66C()
    {
        m_0 = -1;
        m_4 = -1;
        m_8 = -1;
        m_c = 3;
        m_10 = -1;
        m_14 = -1;
        m_18 = 0x2D2;
        m_1a = 0;
        m_1c = 1;
        m_1e = 0xFF;
        m_20 = 0xFFFF;
        m_22 = 0xFF;
        m_23 = 1;
        memset(m_24, 0, sizeof(m_24));
        m_30 = 0xFFFF;
        m_34 = 0;
        for (u32 i = 0; i < 6; i++) {
            m_24[i] = 0xFFFF;
        }
    }
};
class Unk_DllField_Obj0004C66C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u8 m_pad4[0x10 - 4];
};
struct Unk_DllField_List0004C66C;
struct Unk_DllField_World0004C66C {
    u8 m_pad0[0x13648];
    u8 m_13648;
};
#endif
