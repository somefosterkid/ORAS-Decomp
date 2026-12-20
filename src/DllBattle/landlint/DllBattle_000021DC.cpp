//! DllBattle:0x000021DC sub_DllBattle_000021DC
#include "types.h"
#include "proto/sub_DllBattle_00000188.h"
#include "Unk_DllBattle_vtable_000E4C38.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllBattle_000021DC(Unk_DllBattle_vtable_000E4C38 *arg0, s32 arg1, s32 arg2) {
    sub_DllBattle_00000188(arg0->m_cf8, arg2, arg1);
}
