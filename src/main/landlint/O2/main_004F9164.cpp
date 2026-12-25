//@flags: O2
//! 0x004F9164 sub_main_004F9164
#include "types.h"
extern s32 data_00617A88[2];
extern s64 data_00617A90;
static __forceinline void Set(s32 *d, s32 a, s32 b) { d[0] = a; d[1] = b; }
extern "C" void sub_main_004F9164(void) {
    Set(data_00617A88, -1, -1);
    data_00617A90 = 0;
}
