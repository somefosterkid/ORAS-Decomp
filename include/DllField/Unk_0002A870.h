#ifndef HOIST_UNK_0002A870_H
#define HOIST_UNK_0002A870_H

#include "types.h"

struct Unk_0002A870_A;

struct Unk_0002A870 {
    u8 unk_0[0x18];
    Unk_0002A870_A* m_a;
    u32 m_b;
    u8 unk_20[0x4];
    u32 m_c;
    void f_DllField_0002A870(Unk_0002A870_A* a, u32 c);
};

#endif
