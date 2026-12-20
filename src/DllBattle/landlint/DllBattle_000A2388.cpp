//! DllBattle:0x000A2388 sub_DllBattle_000A2388
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5F04.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00001B90(void* p);
/* Warning: missing "bx $lr" in last block of sub_DllBattle_000A2388 (initial). */


extern "C" u8 *sub_DllBattle_000A23A4(u8 *);
extern "C" u8 *sub_DllBattle_000A2388(Unk_DllBattle_vtable_000E5F04 *arg0) {
    sub_DllBattle_00001B90(arg0->m_e4);
    return sub_DllBattle_000A23A4((u8 *)arg0);
}
