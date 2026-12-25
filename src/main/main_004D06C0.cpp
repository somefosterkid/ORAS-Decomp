//! 0x004D06C0 sub_main_004D06C0
#include "types.h"
#include "main/Unk_main_004CD914.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" u8 sub_main_004D06C0(const Unk_main_004D05C0 *self, u32 index) {
    if (index >= 8u) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return (u8)self->m_8[index].m_0;
}
