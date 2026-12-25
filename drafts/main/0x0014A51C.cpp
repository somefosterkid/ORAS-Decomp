//@flags: fpreg
//! 0x0014A51C sub_main_0014A51C
#include "types.h"
extern "C" int sub_main_0015E464(void *);
extern "C" int sub_main_0015E4A0(void *);
static __forceinline void Call1(void * const &a0) { sub_main_0015E464(a0); }
extern "C" int sub_main_0014A51C(u8 *param_1)
{
    u8 *sb0 = param_1 + 0x38;
    Call1((void *)(sb0 + 0x0));
    return sub_main_0015E4A0((void *)(sb0 + 0x0)) - 0x38;
}
