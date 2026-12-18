//@flags: fpregO2
//! 0x004A109C sub_main_004A109C
//! 0x004A3090 sub_main_004A3090
#include "types.h"
#include "main/Unk_main_vtable_005E1C5C.h"

extern "C" void sub_main_004A109C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2) {
    s16 slot = self->m_1418.m_4[9];
    Unk_main_DressUpPartTable *table = self->m_8;
    if (slot != -1) {
        s32 id = -1;
        if (slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
            id = table->m_14[slot].m_2;
        }
        s32 part = sub_main_00499080(table, id, -1, -1, -1, -2);
        if (part != -1) {
            Unk_main_vtable_005DE60C *arg = a1;  // armcc: this copy gives the game's r9/r10 split of the -1 and kind constants
            sub_main_004A178C(self, arg, a2, part, 9);
            sub_main_004A210C(self, arg, a2, id, -1, part, 9, 9);
        }
    }
}

extern "C" void sub_main_004A3090(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2) {
    s16 slot = self->m_1418.m_4[6];
    Unk_main_DressUpPartTable *table = self->m_8;
    if (slot != -1) {
        s32 id = -1;
        if (slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
            id = table->m_14[slot].m_2;
        }
        s32 part = sub_main_00499080(table, id, -1, -1, -1, -2);
        if (part != -1) {
            Unk_main_vtable_005DE60C *arg = a1;  // armcc: this copy gives the game's r9/r10 split of the -1 and kind constants
            sub_main_004A178C(self, arg, a2, part, 6);
            sub_main_004A210C(self, arg, a2, id, -1, part, 6, 6);
        }
    }
}

