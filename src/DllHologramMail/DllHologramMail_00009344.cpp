//! DllHologramMail:0x00009344 sub_DllHologramMail_00009344
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Ctl9344.h"
#include "DllHologramMail/sub_DllHologramMail_00000BD0.h"
#include "DllHologramMail/sub_DllHologramMail_00000BD8.h"
#include "DllHologramMail/sub_DllHologramMail_00000BE0.h"
#include "proto/sub_DllHologramMail_0000658C.h"
extern "C" void sub_DllHologramMail_00009344(Unk_DllHologramMail_Ctl9344 *ctl9344)
{
    s32 value;
    s32 value2;
    s32 value3;
    s8 value4;
    value = sub_DllHologramMail_00000BD0(ctl9344->m_14);
    value3 = value & 0x80000000;
    if (!((s32)(value3 & 0x80000000) < 0)) {
        value2 = sub_DllHologramMail_00000BD8(value, value3);
        if (!(value2 == 0)) {
            if (!(sub_DllHologramMail_00000BE0(value2) == 0)) {
                sub_DllHologramMail_0000658C(ctl9344->m_c->m_88, 0);
                ctl9344->m_20 = 0xC;
                return;
            }
            const s32 &k = 0x25; // needed for the match
            sub_DllHologramMail_0000658C(ctl9344->m_c->m_88, k);
            value4 = 0xB;
        } else {
            sub_DllHologramMail_0000658C(ctl9344->m_c->m_88, 2);
            value4 = 9;
        }
        ctl9344->m_20 = value4;
        return;
    }
    if (value == 0xC8810BEF) {
        const s32 &val = 5; // needed for the match
        sub_DllHologramMail_0000658C(ctl9344->m_c->m_88, val);
        ctl9344->m_20 = 1;
        return;
    }
    if (value == 0xC8810BEA) {
        sub_DllHologramMail_0000658C(ctl9344->m_c->m_88, 0xB);
        ctl9344->m_20 = 0xC;
        return;
    }
    sub_DllHologramMail_0000658C(ctl9344->m_c->m_88, 0xB);
    ctl9344->m_20 = 0xC;
}
