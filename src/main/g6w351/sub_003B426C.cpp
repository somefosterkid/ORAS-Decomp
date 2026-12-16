//@flags: fpreg
#include "types.h"
#include "main/Unk_sub_004D19EC_Arg0.h"

extern "C" int sub_main_003B2E14(void *p, int a);
extern "C" u32 sub_main_004D19EC(Unk_sub_004D19EC_Arg0 *p);
extern "C" u32 sub_main_004D25F0(void *p);

struct Unk_003B426C_Self {
    u8 unk_0[0xc];
    Unk_sub_004D19EC_Arg0 *m_c;
};

//! 0x003B426C sub_main_003B426C
extern "C" void sub_main_003B426C(Unk_003B426C_Self *self)
{
    sub_main_004D25F0(self->m_c);
    if (sub_main_004D19EC(self->m_c) == 0) {
        sub_main_003B2E14(self->m_c, 1);
    }
}
