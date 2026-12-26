//! 0x004D065C sub_main_004D065C
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "Unk_g6t7171_Objs.h"

extern "C" u8 sub_main_004D065C(Unk_EntryOwner_004D0524 *entryOwner) {
    s32 count;
    int count2;
    count = 0;
    count2 = 0;
    do {
        if ((u8)((u32)count2) >= (u32)8) {
            sub_00126174(0, 0, 0);
            break;
        }
        if (!(entryOwner->m_8[(u8)count2].m_0 & 0xFF)) {
            break;
        }
        count2 += 1;
        count += 1;
    } while ((s32) count2 < 8);
    return count;
}
