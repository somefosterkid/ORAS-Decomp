//! 0x003B5BE8 sub_main_003B5BE8
#include "types.h"
#include "bits/Unk_Bits_main_3B5BE8.h"

#include "proto/sub_main_00169100.h"

extern "C" Unk_Bits_main_3B5BE8 sub_main_003B5BE8(void * arg0) {
    Unk_Bits_main_3B5BE8 bits;
    s32 v = sub_main_00169100(arg0, 0xD);
    if (v != 0) {
        bits.m_b0_4 = v;
        bits.m_b4_6 = sub_main_00169100(arg0, 0xE);
        bits.m_b10_6 = sub_main_00169100(arg0, 0xF);
    }
    return bits;
}
