//@flags: fpreg
#include "types.h"

extern "C" void sub_0014EA9C(int a, int b, int c);
extern "C" void sub_0033D590(void* obj, int idx, int on);

struct Unk_DllBoxPane {
    u8 m_00[0xE40];
    void* m_E40;
};

static inline void SetFlag(Unk_DllBoxPane* pane, int idx, int v)
{
    if (v == 0) {
        sub_0033D590(pane->m_E40, idx, 1);
    } else if (v == 1) {
        sub_0033D590(pane->m_E40, idx, 0);
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}

//! DllBox:0x0001145C f_DllBox_0001145C
void f_DllBox_0001145C(Unk_DllBoxPane* pane, u32* bits, int a, int b, int c, int d)
{
    SetFlag(pane, 8, a);
    SetFlag(pane, 2, b);
    SetFlag(pane, 0, c);
    SetFlag(pane, 1, d);
    *bits = (*bits & 0x55) | (a << 1) | (b << 3) | (c << 5) | (d << 7);
}
