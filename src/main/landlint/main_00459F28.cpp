//@flags: fpreg
//! 0x00459F28 sub_main_00459F28
#include "main/sub_main_00459F28.h"
#include "main/sub_main_004596D4.h"
#include "proto/sub_main_004D2B98.h"
#include "proto/sub_main_0046EA30.h"
extern "C" s32 sub_main_00459F28(Unk_BoxStorage *self, Unk_main_vtable_005DE8D4 *out, u32 box, Unk_main_vtable_005DE8D4 *reader) {
    for (u32 i = 0; i < 0x1E; i++) {
        if (sub_main_004596D4(self, box, i, reader, 1) == 0) {
            if (box >= 0x1F || i >= 0x1E) {
                sub_00126174(0, 0, 0);
                continue;
            }
            sub_main_004D2B98(out, &self->m_boxes[box][i]);
            reader->Load(&self->m_boxes[box][i]);
            if (sub_main_0046EA30(reader) != 0) {
                sub_main_004D2B98(reader, &self->m_boxes[box][i]);
            }
            return 1;
        }
    }
    return 0;
}
