#include "Unk_Dequant.h"
#include "proto/sub_0054AEB0.h"
#include "proto/sub_0054ADF8.h"
#include "proto/sub_0054AD34.h"
#include "proto/sub_0054AC84.h"


//! 0x0054B2D0 f_Dequant_0054B2D0
f32 f_Dequant_0054B2D0(Unk_Dequant* p, f32 t) {
    const u8* r = sub_0054AC84(p, t);
    u32 raw = r[1] + ((r[2] & 0xF) << 8);
    return (f32)raw * p->m_scale + p->m_bias;
}

