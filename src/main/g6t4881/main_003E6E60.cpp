//! 0x003E6E60 sub_main_003E6E60
#include "types.h"
#include "Unk_main_vtable_005DF1C0.h"
#include "Unk_main_vtable_005DF24C.h"
#include "main/Unk_main_FieldHolder.h"
#include "proto/sub_main_0044FC88.h"
#include "proto/sub_main_0016A720.h"
#include "proto/sub_00463750.h"
#include "main/sub_main_0056B1D0.h"
#include "main/sub_main_003E5BFC.h"
#include "main/sub_main_003E7444.h"

extern "C" void sub_main_003E6E60(Unk_main_vtable_005DF1C0 *self) {
    if (self->m_9 == 0 && self->m_8 != 0) {
        if (self->m_4->m_23c != 4) return;
        sub_main_0044FC88(0x60000, 0, -1, 0);
        sub_main_0056B1D0(self->m_4);
    }
    if (self->m_9 != 0 && self->m_8 != 0) {
        if (self->m_4->m_23c != 4) return;
        sub_main_0044FC88(0x60000, 0, -1, 0);
        self->m_9 = 0;
        sub_main_003E5BFC(self->m_4, 0x20);
        sub_main_0016A720(&(*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_1c8d4, 0x21);
        sub_00463750(&(*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_2d4, 0xC, 1, 0);
    }
    if (self->m_8 == 0) {
        if (self->m_4->m_23c != 4) return;
        sub_main_0044FC88(0x60000, 0, -1, 0);
        self->m_8 = 1;
        sub_main_003E7444(self->m_4);
    }
}
