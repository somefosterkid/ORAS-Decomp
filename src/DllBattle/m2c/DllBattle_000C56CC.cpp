//! DllBattle:0x000C5D6C sub_DllBattle_000C5D6C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DF560.h"
extern "C" s32 sub_DllBattle_0006D63C(...);
extern "C" s32 sub_DllBattle_0008226C(...);


extern "C" void sub_DllBattle_000C5D6C(Unk_main_vtable_005DF560 *arg0) {
    if (sub_DllBattle_0008226C(arg0->m_19, 4) == 0) {
        sub_DllBattle_0006D63C(arg0);
    }
}
