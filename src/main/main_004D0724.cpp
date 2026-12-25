//@flags: fpreg
//! 0x004D0724 sub_main_004D0724
#include "types.h"
#include "main/Unk_main_004CD914.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" u8 sub_main_004D0724(const Unk_main_004D0724 *self, u32 index) {
    int count = 0;
    int i = 0;
    for (;;) {
        if ((u8)i >= 3u) {
            sub_00126174(0, 0, 0);
        } else if (self->m_8[(u8)i].m_2 & 0xFF) {
            i += 1;
            count += 1;
            if (i < 3) continue;
        }
        if ((u8)count <= index) {
            sub_00126174(0, 0, 0);
            index = 0;
        }
        return (u8)self->m_8[index].m_0;
    }
}
