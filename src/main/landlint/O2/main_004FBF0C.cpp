//@flags: O2
//! 0x004FBF0C sub_main_004FBF0C
#include "types.h"
extern s32 data_0062B4E0[2];
extern s64 data_0062B4E8;
static __forceinline void Set(s32 *d, s32 a, s32 b) { d[0] = a; d[1] = b; }
extern "C" void sub_main_004FBF0C(void) {
    Set(data_0062B4E0, -1, -1);
    data_0062B4E8 = 0;
}
