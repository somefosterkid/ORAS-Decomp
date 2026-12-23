//! DllBattle:0x00095F08 sub_DllBattle_00095F08
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllBattle_vtable_000E5B5C_Poly;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00001B90(void* p);
extern "C" s32 sub_DllBattle_00001DA0(Unk_DllBattle_vtable_000E5B5C_Poly *, s8);
extern "C" s32 sub_DllBattle_00095F30(u8 *);



extern "C" void sub_DllBattle_00095F08(Unk_DllBattle_vtable_000E5B5C *arg0) {
    sub_DllBattle_00001DA0(arg0->m_e0, arg0->m_d5);
    sub_DllBattle_00001B90(arg0->m_e0);
    sub_DllBattle_00095F30((u8 *)arg0);
}
