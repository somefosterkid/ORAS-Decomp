//! 0x004BEF88 sub_main_004BEF88
#include "types.h"
#include "main/Unk_004B9A84.h"

extern "C" s32 sub_main_004BEF88(Unk_004BEF74 *self) {
    s32 pos = self->m_80;
    s32 end = self->m_7c;
    if (pos >= end) {
        return 0;
    }
    return end - pos;
}
