//@flags: fpreg
//! 0x003B5994 sub_main_003B5994
#include "types.h"
#include "main/Unk_sub_main_003B4CC8_Arg0.h"
extern "C" void sub_main_003B5994(Unk_sub_main_003B4CC8_Arg0 *self, u32 i, u32 v) {
    u32 m = self->MaxPP(i);
    m = m < v ? m : v;
    sub_main_0014F530(self->m_accessor, i, m);
}
