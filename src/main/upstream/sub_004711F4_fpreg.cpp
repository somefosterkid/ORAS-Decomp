//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004711F4.cpp
// file: src/main/unsorted/sub_004711F4__0x004711F4.cpp
// Class, field and struct names are guesses.
#include "types.h"
#include "main/upstream/sub_004711F4_classes.h"

//! 0x004711F4 sub_004711F4
extern "C" u32 sub_0048AF80(u32 range);
extern "C" void sub_004719A4(Unk_Blink* me, s32 frame, s32 index);
static inline void SetAll(Unk_Blink* me, s32 frame) {
    if (me->m_341 != 0) {
        for (s32 i = 0; i < 3; i++) {
            sub_004719A4(me, frame, i);
        }
    }
}

extern "C" void sub_004711F4(Unk_Blink* me) {
    s8 closing = 0;
    s8 visible = me->m_visible;
    if (me->m_owner != 0 && me->m_owner->m_state != 0) {
        closing = me->m_owner->m_state->m_closing;
    }
    if (me->m_step == 0) {
        if (visible != 0 && me->m_view != 0 && static_cast<u8>(me->m_view->m_kind - 2) == 0) {
            me->m_step = 1;
            me->m_count = sub_0048AF80(0xF0) + 0xF0;
        }
    } else {
        if (visible == 0 || me->m_view == 0 || static_cast<u8>(me->m_view->m_kind - 2) != 0) {
        if (me->m_step == 2) {
            SetAll(me, -1);
        }
        me->m_step = 0;
            return;
        }
    if (me->m_step == 1) {
        if (me->m_339 != 0) {
            if (me->m_3F5) {
                me->m_count -= 2;
            } else {
                me->m_count -= 1;
            }
            if (me->m_count < 0) {
                me->m_step = 2;
                me->m_count = 0;
            }
        }
    } else if (me->m_step == 2) {
        u8 frames[9] = {1, 1, 2, 2, 1, 1, 0, 0, 0};
        SetAll(me, frames[me->m_count]);
        if (me->m_3F5 == 0) {
            me->m_count++;
        } else if (closing == 0) {
            me->m_count += 2;
        }
        if (me->m_count >= 9) {
            SetAll(me, -1);
            me->m_count = sub_0048AF80(0xF0) + 0xF0;
            me->m_step = 1;
        }
    }
    }
}

