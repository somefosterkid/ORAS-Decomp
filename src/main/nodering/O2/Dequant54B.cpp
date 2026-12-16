//@flags: O2
// built at -O2 (tools/g6/flagprobe.py): moved from Dequant54B.cpp

#include "Unk_Dequant.h"
#include "proto/sub_0054AEB0.h"
#include "proto/sub_0054ADF8.h"
#include "proto/sub_0054AD34.h"
#include "proto/sub_0054AC84.h"

//! 0x0054B304 f_Dequant_0054B304
f32 f_Dequant_0054B304(Unk_Dequant* p, f32 t) {
    return p->m_bias + sub_0054AD34(p, t)[1] * p->m_scale;
}

//! 0x0054B3DC f_Dequant_0054B3DC
f32 f_Dequant_0054B3DC(Unk_Dequant* p, f32 t) {
    const u8* r = sub_0054ADF8(p, t);
    return p->m_bias + (u32)(r[1] + (r[2] << 8)) * p->m_scale;
}

//! 0x0054B40C f_Dequant_0054B40C
f32 f_Dequant_0054B40C(Unk_Dequant* p, f32 t) {
    return p->m_bias + (*sub_0054AEB0(p, t) >> 12) * p->m_scale;
}
