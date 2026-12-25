#ifndef HOIST_UNK_00002170_H
#define HOIST_UNK_00002170_H

#include "types.h"

// a width/height pair
struct Unk_00002170_Size {
    Unk_00002170_Size() : m_0(0), m_2(0) {
    }
    u16 m_0;
    u16 m_2;
};

class Unk_00002170 {
    u32 m_a;
    u32 m_b;
    Unk_00002170_Size m_c;
    Unk_00002170_Size m_e;
    u32 m_10;  // not cleared by the constructor; stride 0x14 and the copies of five whole words prove it
public:
    Unk_00002170() : m_a(0), m_b(0) {
    }
    void f_DllSangoZukan_00002170();
};

#endif
