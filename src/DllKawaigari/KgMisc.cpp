#include "DllKawaigari/KgInfo.h"
#include "DllKawaigari/KgState.h"

extern "C" u32 data_DllKawaigari_000A5D84;
extern "C" u8 data_DllKawaigari_000A5D90[];
extern "C" u8 data_DllKawaigari_000A5EA0[];


//! DllKawaigari:0x0000C5A4 f_DllKawaigari_0000C5A4
s32 f_DllKawaigari_0000C5A4() {
    KgState *s = data_DllKawaigari_000F1BE8;
    if (s == 0) return -1;
    s16 *c = &s->m_work->m_count;
    return *c;
}

//! DllKawaigari:0x0000B144 f_DllKawaigari_0000B144
s32 f_DllKawaigari_0000B144(KgInfo *info, s32 *kind) {
    s32 ret = 0;
    info->m_first = data_DllKawaigari_000A5D84;
    info->m_second = data_DllKawaigari_000A5D90;
    info->m_third = data_DllKawaigari_000A5EA0;
    *kind = 2;
    return ret;
}
