//! DllGts:0x000188F0 sub_DllGts_000188F0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllGts/Unk_DllGts_vtable_000209A4.h"
extern "C" s32 sub_DllGts_000004D4(...);
extern "C" s32 sub_DllGts_00000E04(...);


extern "C" void sub_DllGts_000188F0(Unk_DllGts_vtable_000209A4 *self, s32 arg1, s32 arg2) {
    sub_DllGts_00000E04(sub_DllGts_000004D4(), arg2);
}
