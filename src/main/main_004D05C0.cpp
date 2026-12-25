//@flags: fpreg
//! 0x004D05C0 sub_main_004D05C0
#include "types.h"
#include "main/Unk_main_004CD914.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" u16 sub_main_004D05C0(const Unk_main_004D05C0 *self, u32 index) {
    int count = 0;
    int i = 0;
    for (;;) {
        if ((u8)i >= 8u) {
            sub_00126174(0, 0, 0);
        } else if (self->m_8[(u8)i].m_0 & 0xFF) {
            i += 1;
            count += 1;
            if (i < 8) continue;
        }
        if ((u8)count <= index) {
            sub_00126174(0, 0, 0);
            index = 0;
        }
        return self->m_8[index].m_2;
    }
}
