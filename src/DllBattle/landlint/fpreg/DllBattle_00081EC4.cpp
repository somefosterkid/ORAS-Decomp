//@flags: fpreg
//! DllBattle:0x00081EC4 sub_DllBattle_00081EC4
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_00081EC4_A2.h"
#include "DllBattle/Unk_DllBattle_struct_00081EC4_A1.h"
#include "DllBattle/Unk_DllBattle_struct_00081EC4_A1_0.h"
struct Unk_DllBattle_struct_00081EC4_A1_194;

#include "DllBattle/EffectCommand.h"
extern "C" s32 sub_DllBattle_00000DE8(s32, s32, f32);
extern "C" s32 sub_DllBattle_00059178(Unk_DllBattle_struct_00081EC4_A1_194 *, s32, s32, s32, f32, f32, s32);

//! DllBattle:0x00081EC4 sub_DllBattle_00081EC4
extern "C" void sub_DllBattle_00081EC4(Unk_DllBattle_Stream * arg0, Unk_DllBattle_struct_00081EC4_A1 *arg1, Unk_DllBattle_struct_00081EC4_A2 *arg2) {
    Unk_DllBattle_struct_00081EC4_A1 *arg1_c = arg1;
    s32 sp4;
    s32 sp8;
    s32 temp_r5 = arg2->m_c;
    s32 temp_r6 = arg2->m_8 - arg2->m_4;
    s32 temp_r6_c = temp_r6;
    sub_DllBattle_00000578(arg0, &sp8, 1);
    sub_DllBattle_00000578(arg0, &sp4, 1);
    if (arg1_c->m_0->m_e0((u8 *)arg1_c) == 0) {
        if (temp_r6_c != 0) {
            s32 sp4_t2 = sp4;
            {
                f32 ld0 = (f32) sp8 * 0.007874016f;
                sub_DllBattle_00059178(arg1_c->m_194, temp_r6_c, arg1_c->m_49c[temp_r5], temp_r5, ld0, (f32) sp4_t2 * 0.007874016f, 3);
            }
        } else {
            sub_DllBattle_00000DE8(arg1_c->m_49c[temp_r5], temp_r5, (f32) sp4 * 0.007874016f);
        }
    }
}
