//! DllBattle:0x000D2E1C sub_DllBattle_000D2E1C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_DllBattle_vtable_000E57E0.h"
extern "C" s32 sub_DllBattle_0005B8D4(...);
extern "C" s32 sub_DllBattle_000D1E74(...);


extern "C" void sub_DllBattle_000D2E1C(Unk_DllBattle_vtable_000E57E0 *arg0) {
    sub_DllBattle_0005B8D4(arg0->field_14, sub_DllBattle_000D1E74(arg0->field_C));
}
