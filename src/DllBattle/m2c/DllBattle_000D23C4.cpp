//! DllBattle:0x000D2AD8 sub_DllBattle_000D2AD8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_DllBattle_vtable_000E57E0.h"
extern "C" s32 sub_DllBattle_000D102C(...);

extern "C" s32 sub_DllBattle_000D2AD8(Unk_DllBattle_vtable_000E57E0 *arg0, s32 arg1) {
    if (arg0->field_C != 0) {
        return sub_DllBattle_000D102C();
    }
    if (arg1 != 0) {
        return 0;
    }
    return 1;
}
