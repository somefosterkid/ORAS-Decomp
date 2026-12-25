//! 0x00464950 sub_main_00464950
#include "types.h"
#include "Unk_main_vtable_005E0C94.h"
#include "main/sub_main_0011871C.h"

extern "C" void sub_main_00464950(Unk_main_vtable_005E0C94 *self) {
    Unk_Rec8_0011871C rec;
    sub_main_0011871C(&rec);
    self->m_38 = rec;
}
