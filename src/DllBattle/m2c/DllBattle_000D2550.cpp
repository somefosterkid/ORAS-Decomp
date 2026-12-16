//! DllBattle:0x000D2C64 sub_DllBattle_000D2C64
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_DllBattle_vtable_000E57E0.h"
extern "C" s32 sub_DllBattle_0004E4F8(...);
extern "C" s32 sub_DllBattle_000768E8(...);


extern "C" u8 sub_DllBattle_000D2C64(Unk_DllBattle_vtable_000E57E0 *arg0, s32 arg1) {
    u8 sp0;
    s32 sp4;

    if (arg0->field_C == 0) {
        return arg1 & 1;
    }
    sub_DllBattle_000768E8(arg0->field_C, sub_DllBattle_0004E4F8(), &sp4, &sp0);
    return sp0;
}
