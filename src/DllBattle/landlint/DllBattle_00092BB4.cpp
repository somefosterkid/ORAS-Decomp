//! DllBattle:0x00092BB4 sub_DllBattle_00092BB4
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5A78.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_data_DllBattle_00104AC8_4;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_000016B8(...);

#include "glob/Unk_data_DllBattle_00104AC8.h"
extern Unk_data_DllBattle_00104AC8 data_DllBattle_00104AC8;

extern "C" void sub_DllBattle_00092BB4(Unk_DllBattle_vtable_000E5A78 *arg0) {
    Unk_data_DllBattle_00104AC8_4 *temp_r5;

    temp_r5 = data_DllBattle_00104AC8.m_4;
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 0x28, temp_r5, 1);
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 0, temp_r5, 3);
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 8, temp_r5, 4);
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 0xC, temp_r5, 5);
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 0x10, temp_r5, 6);
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 0x14, temp_r5, 7);
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 0x18, temp_r5, 8);
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 0x3C, temp_r5, 0x1F);
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 0x2C, temp_r5, 2);
    sub_DllBattle_000016B8(arg0->unk_0, arg0->m_e0, 2, temp_r5, 0x4A);
}
