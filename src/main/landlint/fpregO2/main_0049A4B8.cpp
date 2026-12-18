//@flags: fpregO2
//! 0x0049A4B8 sub_main_0049A4B8
#include "types.h"
#include "Unk_main_vtable_005E1BAC.h"

// twin of sub_main_004A109C (Unk_main_vtable_005E1C5C) for kind slot 8
extern "C" void sub_main_0049A4B8(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2) {
    s16 slot = self->m_12AC.m_4[8];
    Unk_main_DressUpPartTableB *table = self->m_8;
    if (slot != -1) {
        s32 id = -1;
        if (slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
            id = table->m_14[slot].m_2;
        }
        s32 part = sub_main_00498128(table, id, -1, -1, -1, -2);
        if (part != -1) {
            Unk_main_vtable_005DE60C *arg = a1;  // armcc: this copy gives the game's r9/r10 split of the -1 and kind constants
            sub_main_0049ABA8(self, arg, a2, part, 8);
            sub_main_0049B378(self, arg, a2, id, -1, part, 8, 8);
        }
    }
}
