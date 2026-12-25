//! 0x004BEF74 sub_main_004BEF74
#include "types.h"
#include "main/Unk_004B9A84.h"

extern "C" s32 sub_main_004BEF74(Unk_004BEF74 *self) {
    s32 pos = self->m_70;
    s32 end = self->m_6c;
    if (pos >= end) {
        return 0;
    }
    return end - pos;
}
