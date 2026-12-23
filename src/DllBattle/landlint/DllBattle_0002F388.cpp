//! DllBattle:0x0002F388 sub_DllBattle_0002F388
#include "types.h"
#include "DllBattle/sub_DllBattle_000304C0.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllBattle_ItemTable;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllBattle_000003C0(Unk_DllBattle_ItemTable *, s32, int);



#include "DllBattle/Unk_DllBattle_NodeList.h"

extern "C" void sub_DllBattle_0002F388(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sub_DllBattle_000304C0(arg0, arg1, arg2, (u8)sub_DllBattle_000003C0(data_DllBattle_001092B0.m_items, arg3, 0x3D), 1);
}
