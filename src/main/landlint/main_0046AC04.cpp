//! 0x0046AC04 sub_main_0046AC04
#include "types.h"
#include "gdata/main/glob_Unk_data_00589C98.h"
#include "main/sub_main_0046A83C.h"
#include "main/sub_main_0046ACF8.h"

extern "C" void sub_main_0046AC04(Unk_main_vtable_005E0E38 *self, s8 arg1, s8 arg2) {
    Unk_data_00589C98 &d = data_00589C98;
    if (arg1 == 0x12 && arg2 == 0x12) {
        sub_main_0046ACF8(self, d.m_24);
        return;
    }
    self->m_10b0 = arg1;
    self->m_10b1 = arg2;
    sub_main_0046A83C(self, d.m_24);
}
