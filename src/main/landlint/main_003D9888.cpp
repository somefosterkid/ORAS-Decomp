//! 0x003D9888 sub_main_003D9888
#include "types.h"
#include "Unk_Chunk3CC7F4.h"

extern "C" void sub_main_003D9888(s32 id, s32 value) {
    s32 incoming = value;  // needed for the match
    s32 limit;
    u32 i;
    s32 wanted = incoming;
    i = 0;
    for (;;) {
        if ((data_006306CC.m_04[i].m_00 != 0) && (data_006306CC.m_04[i].m_04 == id)) {
            limit = *data_006306CC.m_04[i].m_00;
            if (limit > wanted) {
                if (wanted <= 0) {
                    limit = 0;
                } else {
                    limit = wanted;
                }
            }
            data_006306CC.m_04[i].m_06 = (u16) limit;
            return;
        }
        i += 1;
        if (i >= 0x20U) {
            return;
        }
    }
}
