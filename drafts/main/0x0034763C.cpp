//@flags: fpregO2
//! 0x0034763C sub_main_0034763C
#include "types.h"
extern "C" void *sub_main_0012FA94(void *a, s32 n);
extern "C" void sub_main_0014D098(void *o, void *a, s32 f, void *x, void *z);
extern "C" void sub_main_0034763C(u8 *self, void *a, s32 flag)
{
    void *x;
    void *y;
    void *z;
    if (*(void **)(self + 0x10) == 0) return;
    if (flag == 0) {
        y = sub_main_0012FA94(a, 0);
        z = sub_main_0012FA94(a, 2);
        sub_main_0014D098(*(void **)(self + 0x10), a, 0, y, z);
    } else {
        x = sub_main_0012FA94(a, 1);
        sub_main_0014D098(*(void **)(self + 0x10), a, 1, x, 0);
    }
}
