//@flags: fpreg
//! 0x003B6754 sub_main_003B6754
#include "types.h"
#include "main/Unk_main_PlayData.h"
#include "main/sub_main_004D3078.h"
#include "main/sub_main_003B26D0.h"

static inline void Sel_003B6754(Unk_003B62C8 *party) {
    for (s32 i = 0; i < (s32)party->m_18; i++) {
        if (sub_main_004D3024(party->m_readers[i], 2) == 0) {
            party->m_19 = (u8)i;
            return;
        }
    }
    party->m_19 = 0;
}

extern "C" s32 sub_main_003B6754(Unk_003B62C8 *party, Unk_main_vtable_005DE8D4 *mon) {
    if (sub_main_004D3078(mon) == 0) {
        u8 count = party->m_18;
        if (count < 6) {
            Unk_main_vtable_005DE8D4 *dst = party->m_readers[count];
            if (dst != 0) {
                sub_main_003B26D0(dst, mon);
                party->m_18++;
                if (sub_main_004D3024(party->m_readers[party->m_19], 2) != 0) {
                    Sel_003B6754(party);
                }
                return 1;
            }
        }
    }
    return 0;
}
