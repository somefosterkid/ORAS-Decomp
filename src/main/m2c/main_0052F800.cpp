//! 0x0052FA08 sub_main_0052FA08
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005D7520.h"
extern "C" s32 sub_main_001797E4(...);

extern "C" s32 sub_main_0052FA08(Unk_main_vtable_005D7520 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    sub_main_001797E4(arg5, arg2 + 6, 1);
    return sub_main_001797E4(arg5, arg2 + 8, 4);
}
