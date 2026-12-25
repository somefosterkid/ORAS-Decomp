//! 0x0032A9AC sub_main_0032A9AC
#include "types.h"
#include "armintr.h"
#include <stddef.h>
#include "main/Unk_main_Batch00326.h"
#include "main/Unk_main_Sound00330E18.h"
#include "Unk_DListOwner.h"
#include "main/sub_main_0014A15C.h"

static __forceinline void Call1(Unk_DList *a0, Unk_DNode *a1, Unk_DNode * const &a2) { sub_0017A868(a0, a1, a2); }
extern "C" s32 sub_main_0032A9AC(Unk_main_SoundPlayer *self, Unk_main_Sound00330E18 *sound) {
    s32 rhs;
    Unk_main_SoundPlayer *self_in;
    s32 priority;
    Unk_main_Sound00330E18 *lowest;
    priority = __usat(sound->m_99 + sound->m_50, 7);
    if (self->m_30 == 0) {
        return 0;
    }
    for (;;) {
        if (self->m_30 <= (s32) self->m_0.m_count) {
            if ((lowest = (Unk_main_Sound00330E18 *)((u8 *)self->m_10.m_prev - offsetof(Unk_main_Sound00330E18, m_104))) == 0) {
                return 0;
            }
            if (self->m_58 != 0) {
                if (priority <= (s32)__usat(lowest->m_99 + lowest->m_50, 7)) {
                    return 0;
                }
            } else {
                rhs = __usat(lowest->m_99 + lowest->m_50, 7);
                if (priority < rhs) {
                    return 0;
                }
            }
            lowest->Slot10();
        } else {
            break;
        }
    }
    self_in = self;
    Call1(&self_in->m_0, &self_in->m_4, &sound->m_fc);
    sub_main_0014A15C(self, sound);
    sound->Set10(self);
    return 1;
}
