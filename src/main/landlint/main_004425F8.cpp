//! 0x004425F8 sub_main_004425F8
#include "types.h"
#include "main/sub_main_00160B24.h"

extern "C" s32 sub_main_004425F8(Unk_main_004425F8 *self) {
    if (self->m_5 != 0) {
        if (self->m_8 != 0) {
            if (self->m_8->m_10 != 1) {
                return 0;
            }
            return sub_main_00160B24(self->m_8, 4);
        }
    }
    return 0;
}
