//~ 0x00460BD0 sub_main_00460BD0
#include "types.h"
#include "main/Unk_main_FieldHolder.h"
#include "main/Unk_sub_main_00460D14.h"
#include "proto/sub_00145334.h"
#include "proto/sub_main_0014E1A8.h"
#include "main/Unk_main_004949C0.h"

extern "C" void sub_main_00460BD0(Unk_main_00460D14 *self, const u8 *data, u8 slot, const u16 *name) {
    u32 i = 0;
    Unk_main_UnitOwnData &ownRef = (*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_129a0;
    Unk_main_UnitOwnData *own = &ownRef;
    if (self->m_6018[0].m_2A != slot) {
        if (self->m_6018[1].m_2A == slot) {
            i = 1;
        } else if (self->m_6018[2].m_2A == slot) {
            i = 2;
        } else if (self->m_6018[3].m_2A == slot) {
            i = 3;
        }
    }
    u32 order = self->m_6018[i].m_2B;
    if (i < 4U) {
        do {
            if (i + 1 < 4U) {
                sub_00145334(&self->m_6018[i], &self->m_6018[i + 1], sizeof(Unk_main_00460D14_Record));
            } else {
                sub_00145334(self->m_6018[i].m_30, data, sizeof(self->m_6018[i].m_30));
                self->m_6018[i].m_2C = 0;
                self->m_6018[i].m_C = 0;
                u16 *to = self->m_6018[i].m_10;
                if (!(name != 0)) {
                    sub_main_0014E1A8(to, own->m_50);
                } else {
                    sub_main_00300CDC(to, name, sizeof(self->m_6018[i].m_10));
                }
                self->m_6018[i].m_8 = own->m_28;
                self->m_6018[i].m_2D = own->m_0d;
                self->m_6018[i].m_0 = own->m_18;
                self->m_6018[i].m_2A = slot;
                self->m_6018[i].m_2B = order;
            }
            i++;
        } while (i < 4U);
    }
}
