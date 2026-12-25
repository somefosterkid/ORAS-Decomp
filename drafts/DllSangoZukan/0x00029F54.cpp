//@flags: fpreg
//! DllSangoZukan:0x00029F54 sub_DllSangoZukan_00029F54
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"


static __forceinline float Value1(int a_1, int b_1) { return ( float ) ( a_1 - b_1 ); }
extern "C" u32 sub_DllSangoZukan_00029F54(Unk_DllSangoZukan_vtable_00030B40 *p, int n, float *out)
{
    int n_l = n;
    int kHeld0 = 0;
    u32 ret = kHeld0;
    float d1;
    *out = 0.0f;
    if (n_l > 2) {
        int i = p->m_260;
        int a = p->m_ring276[(i + 4) % 5];
        int c = p->m_ring276[(i + 3) % 5];
        int b = p->m_ring276[i];
        d1 = Value1(a, b);
        float d2 = (float)(c - a);
        if (!(d1 * d2 < 0.0f)) {
            if (d1 < -10.0f || d1 > 10.0f) {
                goto hit;
            }
            return ret;
        }
    }
    if (n_l > 3) {
        int i = p->m_260 - 1;
        int a = p->m_ring276[(i + 4) % 5];
        int c = p->m_ring276[(i + 3) % 5];
        int b = p->m_ring276[i];
        d1 = (float)(a - b);
        float d2 = (float)(c - a);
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
