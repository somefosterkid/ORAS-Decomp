//! DllField:0x000DA218 sub_DllField_000DA218
#include "types.h"
#include "DllField/FieldStickCommand.h"

static __forceinline s32 Abs(s32 value) {
    return value < 0 ? -value : value;
}

static __forceinline s32 TurnSize(FieldStickInput from, FieldStickInput to) {
    s32 turn;
    if (from.m_dir == 9) {
        turn = 0;
    } else {
        turn = Abs(sub_DllField_00000CE0(from.m_dir, to.m_dir));
    }
    return turn;
}

extern "C" s32 sub_DllField_000DA218(FieldStickCommand *self) {
    FieldStickCommand * self_l = self;
    u32 count = self_l->m_inputs.GetCount();
    if (count < 3) {
        return 0;
    }
    u32 held = 0;
    bool full = false;
    bool light = false;
    FieldStickInput prev = self_l->m_inputs[0];
    u32 count_in1 = count;
    for (u32 i = 1; i < count_in1; i++) {
        FieldStickInput cur = self_l->m_inputs[i];
        s32 turn = TurnSize(prev, cur);
        prev = cur;
        if (turn <= 0) {
            if (!light) {
                if (cur.m_tilt <= 600) {
                    light = true;
                    held = 0;
                }
                continue;
            }
            u16 tilt = cur.m_tilt;
            held++;
            if (!full) {
                if (tilt >= 0x3fc) {
                    full = true;
                    held = 0;
                    continue;
                }
                if (held < 3) {
                    continue;
                }
            } else if (tilt >= 0x3fc) {
                if (held < 3) {
                    continue;
                }
                return 1;
            }
            held = 0;
            full = false;
            light = false;
        } else {
            held = 0;
            full = false;
            light = false;
        }
    }
    return 0;
}
