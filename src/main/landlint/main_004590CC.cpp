//! 0x004590CC sub_main_004590CC
#include "types.h"
#include "main/Unk_BoxStorage.h"
#include "proto/sub_main_004590CC.h"
#include "main/sub_main_004596D4.h"
#include "proto/sub_main_004D2B98.h"
#include "proto/sub_main_0046EA30.h"
extern "C" s32 sub_main_004590CC(Unk_BoxStorage *self, Unk_main_vtable_005DE8D4 *out, u32 box, u32 slot, Unk_main_vtable_005DE8D4 *reader) {
    if (sub_main_004596D4(self, box, slot, reader, 1) != 0) {
        return 0;
    }
    if (box >= 0x1FU || slot >= 0x1EU) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    sub_main_004D2B98(out, &self->m_boxes[box][slot]);
    reader->Load(&self->m_boxes[box][slot]);
    if (sub_main_0046EA30(reader) != 0) {
        sub_main_004D2B98(reader, &self->m_boxes[box][slot]);
    }
    return 1;
}
