//! 0x004644A0 sub_main_004644A0
#include "types.h"
#include "Unk_main_vtable_005E0C74.h"
#include "Unk_Time64.h"
#include "main/sub_main_0012B724.h"
#include "proto/sub_main_0016AC24.h"
#include "proto/sub_main_0013E9F0.h"
#include "proto/sub_main_0013E928.h"
#include "main/sub_main_0013E984.h"
#include "main/sub_main_0013EA4C.h"

extern "C" void sub_main_004644A0(Unk_main_vtable_005E0C74 *self) {
    Unk_Time64 time;
    self->m_204 = self->m_1a0;
    self->m_208 = self->m_1a4;
    sub_001399F0(&time);
    sub_main_0012B724(&time);
    self->m_1a0b[0] = sub_main_0016AC24(&time) % 100;
    self->m_1a0b[1] = sub_main_0013E9F0(&time);
    self->m_1a0b[2] = sub_main_0013E928(&time);
    self->m_1a0b[3] = sub_main_0013E984(&time);
    self->m_1a4b[0] = sub_main_0013EA4C(&time);
    sub_00126174(&time);
}
