//! DllBattle:0x0008FFA8 sub_DllBattle_0008FFA8
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0008FFA8_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00000D20(s32, f32);
extern "C" s32 sub_DllBattle_00000D28(s32, f32);
extern "C" s32 sub_DllBattle_00001C68(...);



extern "C" void sub_DllBattle_0008FFA8(s32 arg0, Unk_sub_DllBattle_0008FFA8_Arg1 *arg1) {
    f32 sp0;
    f32 sp4;

    sub_DllBattle_00001C68(arg0, &sp0, 1);
    sub_DllBattle_00001C68(arg0, &sp4, 1);
    if (sp0 == 0.0f) {
        sp0 = 1.0f;
    }
    if (sp4 == 0.0f) {
        sp4 = 256.0f;
    }
    sub_DllBattle_00000D20(arg1->m_1fc, sp0);
    sub_DllBattle_00000D28(arg1->m_1fc, sp4);
}
