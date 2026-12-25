//! 0x0014C498 sub_main_0014C498
#include "types.h"
#include "main/Objects_g6t4977.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_001528B4.h"
#include "main/sub_main_001528A0.h"
#include "proto/sub_main_0014D588.h"
static __forceinline bool Has(Unk_main_Obj_0014D588 *seq, u32 i) { return i < seq->m_ac && seq->m_a8[i].m_0 != 0; }
static __forceinline void sub_main_0014C498_body(Unk_main_Obj_0014C498 *self) {
    f32 frame;
    f32 length;
    s32 stopped;
    Unk_main_Anim_0014D588 *anim;
    Unk_main_Entry_0014D588 *entry;
    if (self->m_60 != 0) {
        u32 i = 0;
        if (!Has((*self->m_60)->m_4, i) || sub_main_0016B670(*self->m_60, 0) == 0 || !Has((*self->m_60)->m_4, i) || ((entry = (*self->m_60)->m_4->m_a8, anim = entry->m_8, anim != 0) && (length = anim->m_10, frame = (f32) sub_main_001528B4(entry->m_8), stopped = sub_main_001528A0(entry->m_8), entry->m_3 == 0 || (!((frame - 1.0f) > length) && stopped == 0)))) {
            if (sub_main_0016B670(*self->m_60, 0) != 0) {
                sub_main_0014D588((*self->m_60)->m_4, 0);
            }
            switch (self->m_48) {
            case 1:
                self->m_48 = 2;
                return;
            case 3:
                self->m_48 = i;
                break;
            }
        }
    }
}
extern "C" void sub_main_0014C498(Unk_main_Obj_0014C498 *self) {
    sub_main_0014C498_body(self);
}
