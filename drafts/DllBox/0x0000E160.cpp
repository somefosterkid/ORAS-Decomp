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
    u8 h1;
    f32 h6;
    u8 * g_4f6;
    u8 h3 = p->m_4f5;
    f32 ay;
    f32 ax;
    {
        { u8 *g_4f6 = &p->m_4f6; g_4f6 = &p->m_4f6;
        {
            u8 * g_4f5 = &p->m_4f5;
            h1 = *g_4f5;
            if ((h1) == 0xfe) {
                for (u16 y = 0; y < p->m_4f7; y++) {
                    for (u16 x = 0; p->m_4f6 > x; x++) {
                        Unk_sub_DllBox_0000E160_Pair * h7 = p->m_3fc;
                        {
                            Unk_sub_DllBox_0000E160_Pair * h4 = p->m_3f4;
                            f32 h0;
                            Unk_sub_DllBox_0000E160_Pair * h2 = h4;
                            u8 h12 = p->m_4f4;
                            Unk_sub_DllBox_0000E160_Pair * h5 = h2;
                            s32 h8 = p->m_4f6;
                            Unk_sub_DllBox_0000E160_Pair &a = h5[h8 * y + x];
                            Unk_sub_DllBox_0000E160_Pair &b = h7[h12 + (x + y * 2)];
                            ay = a.y;
                            ax = a.x;
                            f32 bx = b.x;
                            f32 by = b.y;
                            a.x = bx;
                            a.y = by;
                            h0 = ax;
                            b.x = h0;
                            b.y = ay;
                        }
                    }
                }
            } else {
                if (h3 != 0xfd) {
                    for (u16 y = 0; y < p->m_4f7; y++) {
                        for (u16 x = 0; ((*(&p->m_4f6))) > x; x++) {
                            Swap(p->m_3f0[p->m_4f4 + (x + y * 6)], p->m_3f4[y * p->m_4f6 + x]);
                        }
                    }
                } else {
                    for (u16 y = 0; y < p->m_4f7; y++) {
                        for (u16 x = 0; x < p->m_4f6; x++) {
                            u8 h10 = p->m_4f6;
                            u8 h11 = p->m_4f4;
                            {
                                f32 h9;
                                Unk_sub_DllBox_0000E160_Pair &a = p->m_3f0[h11 + (x + y * 2)];
                                Unk_sub_DllBox_0000E160_Pair &b = p->m_3f4[h10 * y + x];
                                f32 ax = a.x;
                                f32 bx = b.x;
                                f32 by = b.y;
                                f32 ay = a.y;
                                a.x = bx;
                                a.y = by;
                                h6 = ax;
                                h9 = h6;
                                b.x = h9;
                                b.y = ay;
                            }
                        }
                    }
                }
            }
        } }
}
}
