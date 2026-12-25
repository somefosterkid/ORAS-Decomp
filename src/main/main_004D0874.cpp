//! 0x004D0874 sub_main_004D0874
#include "types.h"
#include "main/Unk_main_004CD914.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" u8 sub_main_004D0874(const Unk_main_004D0724 *self, u32 index) {
    if (index >= 3u) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return (u8)self->m_8[index].m_2;
}
