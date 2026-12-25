//@flags: O2
//! DllKawaigari:0x000406F8 sub_DllKawaigari_000406F8
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "proto/sub_main_0044E4E4.h"

extern u32 data_DllKawaigari_000E1500[];

extern "C" u32 sub_DllKawaigari_000406F8(s32 a)
{
    u32 i = data_DllKawaigari_0010CD64.m_48->m_47;
    Unk_main_struct_0044E4E4 rec;
    rec.m_0 = 0;
    if (i >= 9) {
        i = 0;
    }
    rec.m_8 = 0;
    rec.m_4 = data_DllKawaigari_000E1500[i];
    sub_main_0044E4E4(a, &rec);
    return data_DllKawaigari_000E1500[i];
}
