//@flags: fpreg
//! 0x004D0524 sub_main_004D0524
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "Unk_g6t7171_Objs.h"

extern "C" u16 sub_main_004D0524(Unk_EntryOwner_004D0524 *entryOwner, u32 value) {
    u32 index;
    int count;
    count = 0;
    index = value;
    int count2;
    count2 = 0;
    for (;;) {
        u8 val = (u8)count2;
        if (val >= 8) {
            sub_00126174(0, 0, 0);
        } else if (entryOwner->m_8[val].m_0 & 0xFF) {
            count2 += 1;
            count += 1;
            if ((s32) count2 < 8) continue;
        }
        if ((u8)count <= index) {
            sub_00126174(0, 0, 0);
            index = 0;
        }
        return entryOwner->m_8[index].m_4;
    }
}
