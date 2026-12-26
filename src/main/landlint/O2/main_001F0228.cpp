//@flags: O2
//! 0x001F0228 sub_main_001F0228
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
//<header main/Unk_sub_001F0228_Arg0.h>

#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"

// per-function argument layout of sub_001F0228, arg0 (the destination); fields at the offsets the code touches (32-bit layout)
#include "main/Unk_sub_001F0228_Arg0.h"

//</header>
//<header main/Unk_sub_001F0228_Arg1.h>

#include "types.h"

// per-function argument layout of sub_001F0228, arg1 (the source); fields at the offsets the code touches (32-bit layout)
#include "main/Unk_sub_001F0228_Arg1.h"

//</header>

extern "C" void sub_main_003A5F00(Unk_main_vtable_005DE3BC *str, const u16 *text);

extern "C" void sub_main_001F0228(Unk_sub_001F0228_Arg0 *value, const Unk_sub_001F0228_Arg1 *value2)
{
    u32 value3[12];
    s32 i;
    u16 c;

    if (value2->m_8 == 0) {
        return;
    }
    value->m_0 = value2->m_0;
    value->m_8 = value2->m_c;
    value->m_c = value2->m_10;
    value->m_10 = (s8)value2->m_14;
    value->m_12 = value2->m_18;
    value->m_14 = (u8)value2->m_1a;
    value->m_15 = (u8)((value->m_15 & ~0xF) | (value2->m_1b & 0xF));
    value->m_15 = (u8)((value->m_15 & ~0xF0) | (value2->m_1b & ~0xF));
    value->m_16 = value2->m_1d;
    value->m_17 = value2->m_1c;
    value->m_18 = value2->m_1e;
    value->m_1a = value2->m_20;
    value->m_1c = value2->m_22;
    value->m_1e = value2->m_24;
    sub_main_003A5F00(value->m_28, value2->m_30);

    value3[0] = 0;
    value3[1] = 0;
    value3[2] = 0;
    value3[3] = 0;
    value3[4] = 0;
    value3[5] = 0;
    value3[6] = 0;
    value3[7] = 0;
    value3[8] = 0;
    value3[9] = 0;
    value3[10] = 0;
    value3[11] = 0;

    for (i = 0; i < 0x14; i++) {
        c = value2->m_30[13 + i];
        if (c == 0) {
            break;
        }
        ((u16 *)value3)[i] = c;
    }

    sub_main_003A5F00(value->m_2c, (const u16 *)value3);
    value->m_20 = value2->m_28;
    value->m_24 = value2->m_2c;
    value->m_26 = value2->m_2e;
}
