//! DllBattle:0x00085474 sub_DllBattle_00085474
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00085474_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00000D20(s32, f32);
extern "C" s32 sub_DllBattle_00000D28(s32, f32);
extern "C" s32 sub_DllBattle_00001C68(...);



extern "C" void sub_DllBattle_00085474(s32 arg0, Unk_sub_DllBattle_00085474_Arg1 *arg1) {
    f32 sp0;
    f32 sp4;

    sub_DllBattle_00001C68(arg0, &sp0, 1);
    sub_DllBattle_00001C68(arg0, &sp4, 1);
    if (sp0 == 0.0f) {
        sp0 = 16.0f;
    }
    if (sp4 == 0.0f) {
        sp4 = 6000.0f;
    }
    sub_DllBattle_00000D20(arg1->m_1F0, sp0);
    sub_DllBattle_00000D28(arg1->m_1F0, sp4);
}
