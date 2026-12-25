//! 0x003D9740 sub_main_003D9740
#include "types.h"
#include "Unk_Chunk3CC7F4.h"
extern "C" s32 sub_main_003D9740(s32 id) {
    u32 i = 0;
    for (;;) {
        if (data_006306CC.m_04[i].m_00 != 0 && data_006306CC.m_04[i].m_04 == id) {
            return 1;
        }
        i += 1;
        if (i >= 0x20U) {
            return 0;
        }
    }
}
