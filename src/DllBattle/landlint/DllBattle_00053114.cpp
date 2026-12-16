//! DllBattle:0x00053114 sub_DllBattle_00053114
#include "types.h"
#include "DllBattle/sub_DllBattle_000531AC.h"
#include "DllBattle/sub_DllBattle_00053140.h"
#include "DllBattle/Unk_sub_DllBattle_00053114_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllBattle_00053114 (initial). */


// the function after this one (a tail call the linker made a NOP)

extern "C" u8 *sub_DllBattle_00053114(Unk_sub_DllBattle_00053114_Arg0 *arg0, s32 af_p1) {
    arg0->m_114 = 5;
    sub_DllBattle_000531AC(arg0, af_p1);
    return sub_DllBattle_00053140(arg0, 8, 9);
}
