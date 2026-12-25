//! 0x0046A2AC sub_main_0046A2AC
#include "types.h"
#include "main/sub_main_0046A83C.h"
#include "main/sub_main_0046ACF8.h"
#include "main/sub_main_004EBD80.h"
#include "gdata/main/glob_Unk_data_00589C98.h"

extern "C" void sub_main_0046A2AC(Unk_main_vtable_005E0E38 *self) {
    self->m_10bc = sub_main_004EBD80(self->m_8, self->m_c);
    sub_main_0046A83C(self, data_00589C98.m_4);
    self->vf4_();
    sub_main_0046ACF8(self, data_00589C98.m_4);
}
