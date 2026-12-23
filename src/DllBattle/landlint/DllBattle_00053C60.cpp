//! DllBattle:0x00053C60 sub_DllBattle_00053C60
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5DF0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_data_DllBattle_00104AC8_4;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_000016B8(...);

#include "glob/Unk_data_DllBattle_00104AC8.h"
extern Unk_data_DllBattle_00104AC8 data_DllBattle_00104AC8;

extern "C" void sub_DllBattle_00053C60(Unk_DllBattle_vtable_000E5DF0 *arg0, s32 arg1) {
    Unk_data_DllBattle_00104AC8_4 *temp_r6;

    temp_r6 = data_DllBattle_00104AC8.m_4;
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 0x16, temp_r6, 0);
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 0x20, temp_r6, 0x14);
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 0x47, temp_r6, 0x15);
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 0x1A, temp_r6, 0x4A);
    if (arg1 != 4) {
        sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 0x22, temp_r6, 0x3B);
        return;
    }
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 0x22, temp_r6, 0x43);
}
