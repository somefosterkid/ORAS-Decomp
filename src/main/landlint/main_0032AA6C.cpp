//! 0x0032AA6C sub_main_0032AA6C
#include "types.h"
#include "armintr.h"
#include <stddef.h>
#include "main/Unk_main_Batch00326.h"
#include "main/Unk_main_Sound00330E18.h"

extern "C" s32 sub_main_0032AA6C(Unk_main_SoundPlayer *self, s32 priority) {
    Unk_main_Sound00330E18 *lowest;
    if (self->m_30 == 0) {
        return 0;
    }
    if (self->m_30 <= (s32) self->m_0.m_count) {
        lowest = (Unk_main_Sound00330E18 *)((u8 *)self->m_10.m_prev - offsetof(Unk_main_Sound00330E18, m_104));
        if (!(lowest != 0)) {
            return 0;
        } else {
            if (self->m_58 != 0) {
                if (priority > (s32)__usat(lowest->m_99 + lowest->m_50, 7)) {
                    return 1;
                }
                return 0;
            }
            if ((s32)__usat(lowest->m_99 + lowest->m_50, 7) > priority) {
                return 0;
            }
            return 1;
        }
    }
    return 1;
}
