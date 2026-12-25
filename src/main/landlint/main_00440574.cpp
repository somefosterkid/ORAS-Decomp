//! 0x00440574 sub_main_00440574
#include "types.h"
#include "Unk_main_vtable_005E0374.h"
#include "main/Unk_main_FieldHolder.h"
#include "proto/sub_0014E380.h"
#include "main/sub_main_0012FF58.h"
#include "main/sub_main_004E6F00.h"
#include "main/sub_main_004397D0.h"

extern "C" void sub_main_00440574(Unk_main_vtable_005E0374 *self) {
    if ((self->m_28 != 0) && (sub_main_0012FF58(&(*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_14f68) != 0)) {
        if (sub_main_004E6F00(self->m_owner) != 0) {
            self->m_18 = 0;
            sub_main_004397D0(self->m_28, 3);
        }
    }
}
