//! 0x0048D054 sub_main_0048D054
#include "types.h"
#include "Unk_main_vtable_005E14A8.h"
#include "proto/sub_0014E380.h"
#include "main/sub_main_0010AA20.h"
#include "proto/sub_main_00117514.h"

extern "C" void sub_main_0048D054(Unk_main_vtable_005E14A8 *self) {
    if (self->m_8) {
        delete self->m_8;
        self->m_8 = 0;
    }
    if (self->m_4) {
        delete self->m_4;
        self->m_4 = 0;
    }
    sub_0014E380();
    sub_main_0010AA20(sub_main_00117514(), 0, 0.0f, 0.0f, 0.0f, 1.0f);
}
