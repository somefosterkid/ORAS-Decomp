// twin of 0x004A4424 sub_main_004A4424
#include "types.h"
#include "Unk_main_vtable_005E1BAC.h"

//~ 0x0049D370 sub_main_0049D370
extern "C" void sub_main_0049D370(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 arg3) {
    s16 id = self->m_12AC.m_4[6];
    Unk_main_DressUpPartTableB *table = self->m_8;
    if (id != -1) {
        s16 base = -1;
        if (id >= 0 && table->m_10 != 0 && table->m_14 != 0) {
            base = table->m_14[id].m_2;
        }
        s32 part;
        if ((u8)self->m_4 == 1 && arg3 == 1) {
            part = sub_main_00498128(table, base, -1, -1, -1, 4);
        } else if ((u8)self->m_4 == 1 && arg3 == 2) {
            part = sub_main_00498128(table, base, -1, -1, -1, 5);
        } else {
            part = sub_main_00498128(table, base, -1, -1, -1, -3);
        }
        if (part != -1) {
            sub_main_0049ABA8(self, a1, a2, part, 6);
            sub_main_0049B378(self, a1, a2, base, -1, part, 6, 6);
        }
    }
}
