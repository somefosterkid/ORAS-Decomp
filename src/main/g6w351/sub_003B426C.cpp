//@flags: fpreg
#include "types.h"
#include "main/Unk_sub_003B426C_Arg0.h"
#include "proto/sub_main_004D19EC.h"
#include "proto/sub_main_004D25F0.h"

extern "C" int sub_main_003B2E14(s32 p, int a);


//! 0x003B426C sub_main_003B426C
extern "C" void sub_main_003B426C(Unk_sub_003B426C_Arg0 *self)
{
    sub_main_004D25F0(self->m_c);
    if (sub_main_004D19EC(self->m_c) == 0) {
        sub_main_003B2E14(self->m_c, 1);
    }
}
