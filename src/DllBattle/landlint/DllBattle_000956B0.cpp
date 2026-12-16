//! DllBattle:0x000956B0 sub_DllBattle_000956B0
#include "types.h"
#include "DllBattle/sub_DllBattle_000956B8.h"
#include "DllBattle/Unk_sub_DllBattle_000956B0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllBattle_000956B0 (initial). */

// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_DllBattle_000956B0(Unk_sub_DllBattle_000956B0_Arg0 *arg0) {
    return sub_DllBattle_000956B8(arg0->m_88);
}
