#include "DllKawaigari/ApproxTable.h"

//! DllKawaigari:0x00013754 f_DllKawaigari_00013754
u32 f_DllKawaigari_00013754(u32 x) {
    if (x == 0) return 0;
    u32 t = (x << 5) >> 16;
    const ApproxEntry *e = &data_DllKawaigari_00044020[(x >> 27) - 8];
    u32 a = e->m_c2 - ((e->m_c3 * t) >> 20);
    u32 b = (e->m_c1 - ((a * t) >> 5)) >> 16;
    return e->m_c0 + ((b * t) >> 5);
}

//! DllKawaigari:0x00021FE8 f_DllKawaigari_00021FE8
u32 f_DllKawaigari_00021FE8(u32 x) {
    const ApproxEntry *e = &data_DllKawaigari_000DA000[(x >> 27) - 8];
    u32 t = (x << 5) >> 16;
    u32 a = e->m_c2 - ((e->m_c3 * t) >> 19);
    u32 b = (e->m_c1 - ((a * t) >> 3)) >> 16;
    return e->m_c0 - ((b * t) >> 4);
}

//! DllKawaigari:0x000114F4 f_DllKawaigari_000114F4
u32 f_DllKawaigari_000114F4(u32 x) {
    const ApproxEntry *e = &data_DllKawaigari_00044200[(x >> 27) - 8];
    u32 t = (x << 5) >> 16;
    u32 a = e->m_c2 - ((e->m_c3 * t) >> 19);
    u32 b = (e->m_c1 - ((a * t) >> 3)) >> 16;
    return e->m_c0 - ((b * t) >> 4);
}

//! DllKawaigari:0x000137B0 f_DllKawaigari_000137B0
u32 f_DllKawaigari_000137B0(u32 x) {
    const ApproxEntry *e = &data_DllKawaigari_000E0838[(x >> 27) - 8];
    u32 t = (x << 5) >> 16;
    u32 a = e->m_c2 - ((e->m_c3 * t) >> 19);
    u32 b = (e->m_c1 - ((a * t) >> 3)) >> 16;
    return e->m_c0 - ((b * t) >> 4);
}
