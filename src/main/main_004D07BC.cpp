//@flags: fpreg
//! 0x004D07BC sub_main_004D07BC
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/Unk_main_004D07BC.h"
extern "C" void sub_main_004D07BC(Unk_main_004D07BC_Owner *owner, u32 value, u16 *ptr, u16 *ptr2) {
    u32 index;
    u32 count;
    int count2;
    count2 = 0;
    index = value;
    count = 0;
    for (;;) {
        if ((u8)count >= 3) {
            sub_00126174(0, 0, 0);
        } else if (owner->m_8[(u8)count].m_2 & 0xFF) {
            count += 1;
            count2 += 1;
            if ((s32) count < 3) continue;
        }
        if ((u8)count2 <= index) {
            sub_00126174(0, 0, 0);
            index = 0;
        }
        *ptr = owner->m_8[index].m_4;
        *ptr2 = owner->m_8[index].m_6;
        break;
    }
}
