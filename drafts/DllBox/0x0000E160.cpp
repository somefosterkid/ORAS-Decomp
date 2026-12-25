//! DllBox:0x0000E160 sub_DllBox_0000E160
#include "types.h"
#include "DllBox/Unk_sub_DllBox_0000E160.h"

static __forceinline void Swap(Unk_sub_DllBox_0000E160_Pair &a, Unk_sub_DllBox_0000E160_Pair &b)
{
    f32 ax = a.x;
    f32 ay = a.y;
    f32 bx = b.x;
    f32 by = b.y;
    a.x = bx;
    a.y = by;
    b.x = ax;
    b.y = ay;
}

extern "C" void sub_DllBox_0000E160(Unk_sub_DllBox_0000E160_Arg0 *p)
{
        u8 *g_4f6;
            u8 *g_4f5;
    f32 ay;
    f32 ax;
    {
        g_4f6 = &p->m_4f6;
        const u8 &width = (*g_4f6);
        {
            g_4f5 = &p->m_4f5;
            if ((*g_4f5) == 0xfe) {
                for (u16 y = 0; y < p->m_4f7; y++) {
                    for (u16 x = 0; p->m_4f6 > x; x++) {
                        {
                            Unk_sub_DllBox_0000E160_Pair &a = p->m_3f4[y * p->m_4f6 + x];
                            Unk_sub_DllBox_0000E160_Pair &b = p->m_3fc[p->m_4f4 + (x + y * 2)];
    ax = a.x;
    ay = a.y;
    f32 bx = b.x;
    f32 by = b.y;
    a.x = bx;
    a.y = by;
    b.x = ax;
    b.y = ay;
                        }
                    }
                }
            } else {
                if (p->m_4f5 == 0xfd) {
                    for (u16 y = 0; y < p->m_4f7; y++) {
                        for (u16 x = 0; x < p->m_4f6; x++) {
                            {
                                Unk_sub_DllBox_0000E160_Pair &a = p->m_3f0[p->m_4f4 + (x + y * 2)];
                                Unk_sub_DllBox_0000E160_Pair &b = p->m_3f4[y * p->m_4f6 + x];
    f32 ax = a.x;
    f32 ay = a.y;
    f32 bx = b.x;
    f32 by = b.y;
    a.x = bx;
    a.y = by;
    b.x = ax;
    b.y = ay;
                            }
                        }
                    }
                } else {
                    for (u16 y = 0; y < p->m_4f7; y++) {
                        for (u16 x = 0; width > x; x++) {
                            Swap(p->m_3f0[p->m_4f4 + (x + y * 6)], p->m_3f4[y * p->m_4f6 + x]);
                        }
                    }
                }
            }
        }
    }
}
