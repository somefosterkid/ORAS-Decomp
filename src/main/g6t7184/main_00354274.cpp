//@flags: O2
//! 0x00354274 sub_main_00354274
#include "types.h"
#include "Unk_main_vtable_005DD2F8.h"
#include "main/Unk_main_GridCursor.h"
#include "main/sub_main_00352AC0.h"
#include "main/sub_main_003471BC.h"

extern "C" void sub_main_00354274(Unk_main_vtable_005DD2F8 *object, s32 r1_unused, s32 delta) {
    f32 value;
    f32 value2;
    f32 fa;
    s32 lo;
    s32 hi;

    object->m_b4->vf3((f32) delta);
    sub_main_00352AC0(object, delta, 1);
    fa = (f32) delta;
    value2 = 2.0f;
    value = 1.0f;
    if (object->m_ac == 0) {
        value = 2.0f;
    }
    if (object->m_8c >= 0xA) {
        if (object->m_8c < 0x32) {
            value2 = 1.5f;
        } else if (object->m_8c >= 0x64) {
            value2 = 3.0f;
        }
        value *= value2;
    }
    object->m_ce = (s16) (s32) (fa * value);
    s32 word2;
    word2 = 0;
    lo = data_0057B454.m_34;
    hi = data_0057B454.m_38;
    object->m_state_words[0] = lo;
    object->m_state_words[1] = hi;
    object->m_c4 = word2;
    if (object->m_b0 != 0) {
        sub_main_003471BC(object->m_b0, 0);
    }
}
