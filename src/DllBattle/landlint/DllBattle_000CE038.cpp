//! DllBattle:0x000CE038 sub_DllBattle_000CE038
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_000CBA00.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllBattle/sub_DllBattle_0004FEFC.h"

extern "C" s32 sub_DllBattle_000CE038(Unk_DllBattle_struct_000CBA00 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (arg2 == 2 && sub_DllBattle_0004FEFC(arg0->m_3b) != arg5) {
        if (arg4 == 0 || arg4 == 1 || arg4 == 2 || arg4 == 3) {
            return 1;
        }
    }
    return 0;
}
