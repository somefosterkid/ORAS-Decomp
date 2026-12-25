//! 0x003EC580 sub_main_003EC580
#include "types.h"
#include "Unk_main_vtable_005DF41C.h"
#include "main/Unk_main_vtable_005DF41C_23C.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/Unk_main_004949C0.h"
#include "main/sub_main_001EBF58.h"

extern "C" s32 sub_main_003EC580(Unk_main_vtable_005DF41C *self) {

    self->m_23c->m_35 = self->m_140;
    switch (self->m_140) {
    case 1:
    case 4:
        self->m_23c->m_33 = 1;
        self->m_23c->m_34 = 0;
        break;
    case 0:
    case 3:
        self->m_23c->m_33 = 0;
        self->m_23c->m_34 = 0;
        break;
    case 2:
        self->m_23c->m_33 = 0;
        self->m_23c->m_34 = 1;
        break;
    case 6:
        self->m_23c->m_36 = 1;
        return 0;
    case 5:
    default:
        sub_00126174(0, 0, 0);
        self->m_23c->m_36 = 1;
        return 0;
    }
    self->m_23c->m_36 = 0;
    self->m_23c->m_31 = (s8) (self->m_178 & 1);
    if (!(self->m_142 == 0x65)) {
        self->m_23c->m_32 = 1;
    }
    if (!(self->m_23c->m_38 == 0)) {
        sub_main_00300CDC(self->m_23c->m_38, &self->m_1b0, 0x78);
    }
    sub_main_001EBF58(self->m_244, &self->m_24, self->m_23c->m_0);
    return 1;
}
