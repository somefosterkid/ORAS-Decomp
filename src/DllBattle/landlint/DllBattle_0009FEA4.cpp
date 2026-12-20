//! DllBattle:0x0009FEA4 sub_DllBattle_0009FEA4
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00001B90(void* p);
extern "C" s32 sub_DllBattle_0009FEC0(u8 *);


extern "C" void sub_DllBattle_0009FEA4(Unk_DllBattle_vtable_000E5E68 *arg0) {
    sub_DllBattle_00001B90(arg0->m_e0);
    sub_DllBattle_0009FEC0((u8 *)arg0);
}
