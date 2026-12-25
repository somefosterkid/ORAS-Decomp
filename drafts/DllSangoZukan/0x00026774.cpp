//@flags: fpreg
//! DllSangoZukan:0x00026774 sub_DllSangoZukan_00026774
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031070.h"

extern "C" void sub_DllSangoZukan_00026A3C(Unk_DllSangoZukan_vtable_00031070 *p, f32 speed, s32 state, f32 accel);
extern "C" void sub_DllSangoZukan_00011ABC(Unk_DllSangoZukan_vtable_00031070 *p, u8 arg1);
extern "C" s32 sub_DllSangoZukan_000118E0(Unk_DllSangoZukan_vtable_00031070 *p, f32 *arg1, f32 arg_s0);
extern "C" void sub_DllSangoZukan_000266C4(Unk_DllSangoZukan_vtable_00031070 *p, f32 dt);
extern "C" void sub_DllSangoZukan_00026CF0(Unk_DllSangoZukan_vtable_00031070 *p);

static __forceinline void Start(Unk_DllSangoZukan_vtable_00031070 *p, s32 state, const f32 &speed)
{
    sub_DllSangoZukan_00026A3C(p, speed, state, 0.005f);
}


static __forceinline f32 ClampF(f32 x, f32 hi, f32 lo)
{
    if (x >= hi) {
        x = hi;
    } else if (x <= lo) {
        x = lo;
    }
    return x;
}
static __forceinline f32 CeilF(f32 x)
{
    s32 i = (s32)x;
    s32 up = (s32)(x + 1.0f);
    return x > (f32)i ? (f32)up : (f32)i;
}
extern "C" s32 sub_DllSangoZukan_00026774(Unk_DllSangoZukan_vtable_00031070 *p) {
    f32 old;
    Unk_DllSangoZukan_vtable_00031070 *p_c;
    u32 st;
    f32 c;
    f32 v;
    s32 dir;
    f32 t;
    f32 now;
    old = p->m_128;
    if (p->m_190 == 0) {
        switch (p->m_198) {
        case 2:
            sub_DllSangoZukan_00026A3C(p, 0.008333334f, 3, 0.005f);
            break;
        case 4:
        case 5:
            if ((p_c = p)->m_1a4 == 0) {
                sub_DllSangoZukan_00011ABC(p_c, p_c->m_1a4);
            }
            break;
        case 8:
            const s32 &k = 9;
            Start(p_c, k, 0.033333335f);
            break;
        }
    }
    {
        st = p->m_190;
        if (st == 0) {
            st = p->m_194;
        }
        if (st != 0) {
            p->m_194 = st;
        }
        switch (st) {
        case 0:
            break;
        case 1:
            {
                v = p->m_130;
                c = p->m_128;
                if (v == c) {
                    p->m_19c = 0.25f;
                    v = (f32)sub_DllSangoZukan_000118E0(p, 0, v);
                    p->m_130 = v;
                } else if (v > c) {
                    v = CeilF(v);
                    p->m_130 = v;
                } else {
                    v = (f32)(s32)v;
                    p->m_130 = v;
                }
                f32 val = (f32)p->m_134;
                v = ClampF(v, val - 1.0f, 0.0f);
                f32 v_in = v;
                p->m_130 = v_in;
                c = p->m_128;
                dir = 1;
                if (v_in >= c) {
                } else {
                    if (v_in < c) {
                        dir = -1;
                    }
                }
                Unk_DllSangoZukan_vtable_00031070 * p_in_3 = p;
                p_in_3->m_1a0 = dir;
                Unk_DllSangoZukan_vtable_00031070 * p_in = p;
                c += (f32)dir * p_in->m_19c;
                p_in->m_128 = c;
                if (dir > 0 ? c >= v_in : c <= v_in) {
                    p_in->m_128 = v_in;
                    p_in->m_19c = 0.0f;
                    p_in->m_194 = 0;
                }
                break;
            }
        case 3:
        case 9:
            sub_DllSangoZukan_000266C4(p, 0.005f);
            break;
        case 2:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 10:
            {
                dir = (s32)p->m_1a0;
                c = p->m_128 + (f32)dir * p->m_19c;
                p->m_128 = c;
                Unk_DllSangoZukan_vtable_00031070 * p_in_2 = p;
                t = p_in_2->m_130;
                if (dir > 0 ? c >= t : c <= t) {
                    p_in_2->m_128 = t;
                    p_in_2->m_194 = 1;
                }
                break;
            }
        }
    }
    p->m_198 = p->m_190;
    p->m_190 = 0;
    sub_DllSangoZukan_00026CF0(p);
    now = p->m_128;
    if (now < old) {
        p->m_13c = -1.0f;
    } else {
        p->m_13c = (now > old) ? 1.0f : 0.0f;
    }
    return 1;
}
