//! DllBattle:0x000A02CC sub_DllBattle_000A02CC
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000A02CC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllBattle_000A02CC (initial). */

extern "C" u8 * sub_DllBattle_000A02D4(u8 *arg0, s8 arg1);
extern "C" u8 * sub_DllBattle_000A02CC(Unk_sub_DllBattle_000A02CC_Arg0 *arg0, s8 arg1) {
    arg0->m_d4 = arg1;
    return sub_DllBattle_000A02D4((u8 *)arg0, arg1);
}
