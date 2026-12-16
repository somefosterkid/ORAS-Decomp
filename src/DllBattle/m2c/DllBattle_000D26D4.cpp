//! DllBattle:0x000D2DE8 sub_DllBattle_000D2DE8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_DllBattle_vtable_000E57E0.h"
extern "C" s32 sub_DllBattle_0005C39C(...);
extern "C" s32 sub_DllBattle_00078E88(...);


extern "C" s32 sub_DllBattle_000D2DE8(Unk_DllBattle_vtable_000E57E0 *arg0, s32 arg1) {
    if (arg0->field_C == 0) {
        return arg1;
    }
    return sub_DllBattle_00078E88(arg0->field_C, sub_DllBattle_0005C39C());
}
