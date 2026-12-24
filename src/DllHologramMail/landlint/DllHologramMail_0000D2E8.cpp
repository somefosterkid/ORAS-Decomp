//! DllHologramMail:0x0000D2E8 _ZThn4_N37Unk_sub_DllHologramMail_0000A48C_Arg03vf0Eii
#include "types.h"
#include "proto/sub_DllHologramMail_00000CB0.h"
#include "proto/sub_DllHologramMail_0000658C.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A48C_Arg0_20.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A48C_Arg0_24.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A48C_Arg0.h"
void Unk_sub_DllHologramMail_0000A48C_Arg0::vf0(s32 a1, s32 msg) {
    s8 var_r0;
    if (msg == 0x27) {
        sub_DllHologramMail_0000658C(m_20->m_88, 0x1A);
        var_r0 = 0xA;
    } else {
        sub_DllHologramMail_00000CB0(msg, m_24->m_4);
        var_r0 = 0xB;
    }
    m_28 = var_r0;
}
