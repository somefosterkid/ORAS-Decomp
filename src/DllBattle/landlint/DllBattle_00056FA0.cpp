//! DllBattle:0x00056FA0 sub_DllBattle_00056FA0
#include "types.h"
#include "DllBattle/sub_DllBattle_00056FD4.h"
#include "DllBattle/Unk_sub_DllBattle_00056FA0_Arg1.h"
#include "DllBattle/Unk_sub_DllBattle_00056FA0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_0005726C(u8 *);
extern "C" s32 sub_DllBattle_00057478(u8 *, int);
/* Warning: missing "bx $lr" in last block of sub_DllBattle_00056FA0 (initial). */



// the function after this one (a tail call the linker made a NOP)

extern "C" u8 *sub_DllBattle_00056FA0(Unk_sub_DllBattle_00056FA0_Arg0 *arg0, Unk_sub_DllBattle_00056FA0_Arg1 *arg1) {
    u32 x = *(u32 *)arg1;
    u32 y = arg1->m_4;
    arg0->m_d4 = x;
    arg0->m_d8 = y;
    sub_DllBattle_00057478((u8 *)arg0, 0);
    sub_DllBattle_0005726C((u8 *)arg0);
    return sub_DllBattle_00056FD4(arg0, 0);
}
