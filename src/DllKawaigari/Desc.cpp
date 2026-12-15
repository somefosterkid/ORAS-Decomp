#include "types.h"

struct KgDesc {
    u32 m_a;
    const void *m_b;
    const void *m_c;
};

extern "C" const u32 data_DllKawaigari_000A5D84;
extern "C" const u8 data_DllKawaigari_000A5D90[];
extern "C" const u8 data_DllKawaigari_000A5EA0[];

// differs: the game sets the return value register before the pool loads
//! DllKawaigari:0x0000B144 f_DllKawaigari_0000B144
s32 f_DllKawaigari_0000B144(KgDesc *out, s32 *count) {
    out->m_a = data_DllKawaigari_000A5D84;
    out->m_b = data_DllKawaigari_000A5D90;
    out->m_c = data_DllKawaigari_000A5EA0;
    *count = 2;
    return 0;
}
