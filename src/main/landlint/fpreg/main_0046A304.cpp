//@flags: fpreg
//! 0x0046A304 sub_main_0046A304
#include "types.h"
#include "gdata/main/glob_Unk_data_00589C98.h"

extern "C" void sub_main_0046A304(Unk_main_vtable_005E0E38 *self) {
    for (s32 i = 0; i < 16; i++) {
        self->m_filters[i] = data_00589C98.m_5c;
    }
}
