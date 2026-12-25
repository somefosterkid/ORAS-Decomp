//! 0x004EB37C sub_main_004EB37C
#include "types.h"
#include "main/Unk_004EB094.h"

extern "C" s32 sub_main_004EB37C(s32, s32 key) {
    s32 key_c = key;
    s32 total = 0;
    s32 i = 0;

    for (; data_0058C4A4[i].m_0 != 0; i++) {
        if (data_0058C4A4[i].m_0 == key_c) {
            return total;
        }
        total += data_0058C4A4[i].m_2;
    }
    return -1;
}
