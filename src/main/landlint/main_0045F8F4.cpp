//! 0x0045F8F4 sub_main_0045F8F4
#include "types.h"
#include "main/Unk_sub_main_0045F8F4.h"

extern "C" s32 sub_main_0045F8F4(Unk_main_0045F8F4 *self, u32 index) {
    s32 result = 1;
    if (index < 0x18U) {
        Unk_main_0045F8F4_Entry *entry = &self->m_104[index];
        if (entry != 0) {
            u32 bits = entry->m_52 & 2U;
            if (bits != 2) {
                result = 0;
            }
        }
    }
    return result;
}
