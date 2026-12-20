//! DllBattle:0x00098530 sub_DllBattle_00098530
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BEC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00001B90(void* p);
/* Warning: missing "bx $lr" in last block of sub_DllBattle_00098530 (initial). */


extern "C" u8 *sub_DllBattle_0009854C(u8 *);
extern "C" u8 *sub_DllBattle_00098530(Unk_DllBattle_vtable_000E5BEC *arg0) {
    sub_DllBattle_00001B90(arg0->m_e8);
    return sub_DllBattle_0009854C((u8 *)arg0);
}
