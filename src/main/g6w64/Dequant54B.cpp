#include "Unk_Dequant.h"

const u8* sub_0054AC84(Unk_Dequant* p);
const u16* sub_0054AD34(Unk_Dequant* p);
const u8* sub_0054ADF8(Unk_Dequant* p);
const u32* sub_0054AEB0(Unk_Dequant* p);

//! 0x0054B2D0 f_Dequant_0054B2D0
f32 f_Dequant_0054B2D0(Unk_Dequant* p) {
    const u8* r = sub_0054AC84(p);
    u32 raw = r[1] + ((r[2] & 0xF) << 8);
    return (f32)raw * p->m_scale + p->m_bias;
}
// 0x0054B304, 0x0054B3DC, 0x0054B40C: same shape with other raw readers; load order of scale/bias differs (not reproduced).
