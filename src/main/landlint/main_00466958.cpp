//! 0x00466958 sub_main_00466958
#include "types.h"
#include "Unk_main_vtable_005E0DA8.h"

// moves the used ids to the front and returns their number
extern "C" s32 sub_main_00466958(Unk_main_vtable_005E0DA8* self) {
    s32 index;
    s32 index2;
    s32 count;
    s32 index3;
    index3 = 0;
    do {
        if (self->m_ids[index3] == 0) {
            index = index3 + 1;
            if (index < 0x64) {
                for (;;) {
                    if (self->m_ids[index] != 0) {
                        self->m_ids[index3] = self->m_ids[index];
                        self->m_ids[index] = 0;
                    } else {
                        index += 1;
                        if (index < 0x64) {
                            continue;
                        }
                    }
                    break;
                }
            }
        }
        index3 += 1;
    } while (index3 < 0x64);
    count = 0;
    index2 = 0;
    for (;;) {
        if (self->m_ids[index2] != 0) {
            index2 += 1;
            count += 1;
            if (index2 < 0x64) {
                continue;
            }
        }
        return count;
    }
}
