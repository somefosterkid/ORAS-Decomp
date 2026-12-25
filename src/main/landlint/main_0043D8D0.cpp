//! 0x0043D8D0 sub_main_0043D8D0
#include "types.h"
#include "Unk_main_vtable_005E0374.h"
#include "main/Unk_main_FieldHolder.h"
#include "proto/sub_0014E380.h"
#include "main/sub_main_0043D8EC.h"

extern "C" void sub_main_0043D8D0(Unk_main_vtable_005E0374 *self) {
    Unk_main_005E0374_Target *target = self->m_target;
    sub_main_0043D8EC(target, static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00);
}
