//! DllKawaigari:0x00037B18 sub_DllKawaigari_00037B18
#include "DllKawaigari/ApproxTable.h"

u32 sub_DllKawaigari_00037B18(u32 x) {
    if (x == 0) return 0;
    u32 t = (x << 5) >> 16;
    const ApproxEntry *e = &data_DllKawaigari_000E0658[(x >> 27) - 8];
    u32 a = e->m_c2 - ((e->m_c3 * t) >> 20);
    u32 b = (e->m_c1 - ((a * t) >> 5)) >> 16;
    return e->m_c0 + ((b * t) >> 5);
}
