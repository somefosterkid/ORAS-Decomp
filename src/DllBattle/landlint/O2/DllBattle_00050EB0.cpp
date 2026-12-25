//@flags: O2
//! DllBattle:0x00050EB0 sub_DllBattle_00050EB0
#include "types.h"
#include "DllBattle/sub_DllBattle_00050EB0.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllBattle_ItemTable;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllBattle_000003C0(Unk_DllBattle_ItemTable *, s32, u8);

#include "DllBattle/Unk_DllBattle_NodeList.h"

extern "C" s32 sub_DllBattle_00050EB0(s32 arg0, u32 arg1) {
    u8 a = arg1;
    s32 arg0_c = arg0;
    return sub_DllBattle_000003C0(data_DllBattle_001092B0.m_items, arg0_c, a);
}
