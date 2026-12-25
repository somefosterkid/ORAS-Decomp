//! 0x00466958 sub_main_00466958
#include "types.h"
#include "Unk_main_vtable_005E0DA8.h"

// moves the used ids to the front and returns their number
extern "C" s32 sub_main_00466958(Unk_main_vtable_005E0DA8* self) {
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r2;
    s32 var_r2_2;
    var_r2_2 = 0;
    do {
        if (self->m_ids[var_r2_2] == 0) {
            var_r1 = var_r2_2 + 1;
            if (var_r1 < 0x64) {
                for (;;) {
                    if (self->m_ids[var_r1] != 0) {
                        self->m_ids[var_r2_2] = self->m_ids[var_r1];
                        self->m_ids[var_r1] = 0;
                    } else {
                        var_r1 += 1;
                        if (var_r1 < 0x64) {
                            continue;
                        }
                    }
                    break;
                }
            }
        }
        var_r2_2 += 1;
    } while (var_r2_2 < 0x64);
    var_r2 = 0;
    var_r1_2 = 0;
    for (;;) {
        if (self->m_ids[var_r1_2] != 0) {
            var_r1_2 += 1;
            var_r2 += 1;
            if (var_r1_2 < 0x64) {
                continue;
            }
        }
        return var_r2;
    }
}
