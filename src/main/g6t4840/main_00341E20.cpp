//@flags: fpic
//! 0x00341E20 sub_main_00341E20
#include "types.h"
#include "Unk_main_vtable_005DCDF8.h"
#include "main/sub_main_0033DE28.h"
#include "main/sub_main_004C79F0.h"
#include "main/sub_main_00342808.h"
#include "main/sub_main_00343EA4.h"

extern "C" void sub_main_00341E20(Unk_main_vtable_005DCDF8 *self) {
    sub_main_0033DE28(self);
    if (self->m_7c != 0) {
        sub_main_00342808(self->m_7c, sub_main_004C79F0(self));
    }
    if (self->m_80 != 0) {
        sub_main_00343EA4(self->m_80, sub_main_004C79F0(self));
    }
}
