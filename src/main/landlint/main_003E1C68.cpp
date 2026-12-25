//! 0x003E1C68 sub_main_003E1C68
#include "types.h"
#include "Unk_main_vtable_005DF144.h"

extern "C" void sub_main_003E1C68(Unk_main_vtable_005DF144 *self, s32 *results, s32 count) {
    s32 value;
    s32 state;
    s32 allZero = 1;
    if (count == 0) {
        state = 0x22;
    } else {
        for (;;) {
            value = *results;
            results++;
            if (value != 0) {
                allZero = 0;
            }
            count -= 1;
            if (count == 0) {
                if (allZero != 0) {
                    state = 0x22;
                    break;
                }
                state = 0x23;
                self->m_5e = 8;
                break;
            }
        }
    }
    self->m_2c = state;
}
