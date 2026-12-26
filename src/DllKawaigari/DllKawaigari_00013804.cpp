//~ DllKawaigari:0x00013804 sub_DllKawaigari_00013804
#include "types.h"
#include "DllKawaigari/ApproxTable.h"
extern "C" u16 sub_DllKawaigari_0002007C(u32 v);

static __forceinline u32 Value1(u16 value, u16 value2, u32 x_1) { u32 r = value - ( ( value2 * x_1 ) >> 20 ); return r; }
static __forceinline u32 Value2(u32 value3, u32 r_1, u32 x_2) { u32 r = value3 + ( ( ( r_1 >> 16 ) * x_2 ) >> 5 ); return r; }
static __forceinline u32 Poly(u32 y)
{
    const ApproxEntry *e = &data_DllKawaigari_000E0658[(y >> 27) - 8];
    u32 x = (y << 5) >> 16;
    u32 r = Value1(e->m_c2, e->m_c3, x);
    r = e->m_c1 - ((r * x) >> 5);
    return Value2(e->m_c0, r, x);
}
extern "C" u32 sub_DllKawaigari_00013804(u32 v, s32 shift)
{
    u32 y = v;
    if (v != 0) {
        u32 n = sub_DllKawaigari_0002007C(v) & 0xFE;
        y = v << n;
        if (y != 0)
            y = Poly(y);
        y >>= shift + (n >> 1);
    }
    return y;
}
