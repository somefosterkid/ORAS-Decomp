//@flags: O2
// built at -O2 (tools/g6/flagprobe.py): moved from Dequant54B.cpp

#include "Unk_Dequant.h"
const u8* sub_0054AC84(Unk_Dequant* p);
const u16* sub_0054AD34(Unk_Dequant* p);
const u8* sub_0054ADF8(Unk_Dequant* p);
const u32* sub_0054AEB0(Unk_Dequant* p);

//! 0x0054B304 f_Dequant_0054B304
f32 f_Dequant_0054B304(Unk_Dequant* p) {
    return p->m_bias + sub_0054AD34(p)[1] * p->m_scale;
}

//! 0x0054B3DC f_Dequant_0054B3DC
f32 f_Dequant_0054B3DC(Unk_Dequant* p) {
    const u8* r = sub_0054ADF8(p);
    return p->m_bias + (u32)(r[1] + (r[2] << 8)) * p->m_scale;
}

//! 0x0054B40C f_Dequant_0054B40C
f32 f_Dequant_0054B40C(Unk_Dequant* p) {
    return p->m_bias + (*sub_0054AEB0(p) >> 12) * p->m_scale;
}
