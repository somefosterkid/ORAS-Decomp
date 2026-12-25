//@flags: fpreg
//! 0x004599A0 sub_main_004599A0
#include "types.h"
#include "main/Unk_BoxStorage.h"
#include "main/sub_main_0014EA9C.h"
#include "proto/sub_main_0046EA30.h"
#include "proto/sub_main_004D2B98.h"
extern "C" void sub_main_004599A0(Unk_BoxStorage *self, Unk_main_vtable_005DE8D4 *reader, u32 box, u32 slot) {
    if (!((box < (u32) self->m_config->m_442) && (slot < 0x1EU))) {
        sub_main_0014EA9C(0, 0, 0);
    } else {
        sub_main_0046EA30(reader);
        sub_main_004D2B98(reader, &self->m_boxes[box][slot]);
    }
}
