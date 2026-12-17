//@flags: fpreg
#include "types.h"
#include "main/sub_main_0012894C.h"

extern "C" void sub_main_001288DC(void *a0, s32 a1, void *a2, void *a3, s32 a4);

//! 0x00128B34 sub_main_00128B34
extern "C" void sub_main_00128B34(void *self, void *p, s32 off, void *a, void *b)
{
    s32 out[3];
    sub_main_0012894C(self, p, out);
    sub_main_001288DC(self, out[2] + off, a, b, 0);
}
