//@flags: fpreg
//! DllSangoZukan:0x00029F54 sub_DllSangoZukan_00029F54
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"


static __forceinline float Value1(int a_1, int b_1) { return ( float ) ( a_1 - b_1 ); }
extern "C" u32 sub_DllSangoZukan_00029F54(Unk_DllSangoZukan_vtable_00030B40 *p, int n, float *out)
{
    f32 h6 = 0.0f;
    int n_l = n;
    int kHeld0 = 0;
    s32 ret = (s8)kHeld0;
    float d1;
    *out = 0.0f;
    Unk_DllSangoZukan_vtable_00030B40 * h5 = p;
    if (n_l > 2) {
        int i = h5->m_260;
        Unk_DllSangoZukan_vtable_00030B40 * h10 = p;
        u16 h11 = h10->m_ring276[(i + 4) % 5];
        s32 a = (s16)h11;
        s32 h9 = i + 3;
        s32 h2 = (u8)((h9) % 5);
        int c = (u16)h10->m_ring276[h2];
        int b = h10->m_ring276[i];
        d1 = Value1(a, b);
        int h8 = c;
        float d2 = (float)(h8 - a);
        float h1 = d2;
        u32 h3 = ret;
        if (!(d1 * h1 < h6)) {
            if (d1 < -10.0f || d1 > 10.0f) {
                goto hit;
            }
            return h3;
        }
    }
    if (n_l > 3) {
        int i = p->m_260 - 1;
        int h7 = i;
        s32 h4 = (h7 + 4) % 5;
        s32 h0 = (i + 3) % 5;
        u16 a = p->m_ring276[h4];
        int c = p->m_ring276[h0];
        int b = p->m_ring276[i];
        float d2 = (float)(c - a);
        d1 = (float)(a - b);
        if (!(d1 * d2 < 0.0f)) {
            if (d1 < -10.0f || d1 > 10.0f) {
hit:
                ret = 1;
                *out = d1;
            }
        }
    }
    return ret;
}
