//@flags: fpreg
//! DllBattle:0x0007FCAC sub_DllBattle_0007FCAC
// twin of DllBattle:0x00081EC4 sub_DllBattle_00081EC4 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_0007FCAC_A2.h"
#include "DllBattle/Unk_DllBattle_struct_0007FCAC_A1.h"
#include "DllBattle/Unk_DllBattle_struct_0007FCAC_A1_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllBattle_struct_0007FCAC_A1_194;
typedef long long s64;
typedef unsigned long long u64;


#include "DllBattle/EffectCommand.h"
extern "C" s32 sub_DllBattle_00000DF8(s32, s32, f32);
extern "C" s32 sub_DllBattle_00059178(Unk_DllBattle_struct_0007FCAC_A1_194 *, s32, s32, s32, f32, f32, s32);



extern "C" void sub_DllBattle_0007FCAC(Unk_DllBattle_Stream * arg0, Unk_DllBattle_struct_0007FCAC_A1 *arg1, Unk_DllBattle_struct_0007FCAC_A2 *arg2) {
    Unk_DllBattle_struct_0007FCAC_A1 *arg1_c = arg1;
    s32 sp4;
    s32 sp8;
    
    
    

    s32 temp_r5 = arg2->m_c;
    s32 temp_r6 = arg2->m_8 - arg2->m_4;
    s32 temp_r6_c = temp_r6;
    sub_DllBattle_00000578(arg0, &sp8, 1);
    sub_DllBattle_00000578(arg0, &sp4, 1);
    if (arg1_c->m_0->m_e0((u8 *)arg1_c) == 0) {
        if (temp_r6_c != 0) {
            { f32 ld0 = (f32) sp8 * 0.007874016f; { f32 ld1 = (f32) sp4 * 0.007874016f; sub_DllBattle_00059178(arg1_c->m_194, temp_r6_c, arg1_c->m_49c[temp_r5], temp_r5, ld0, ld1, 1);
          }}} else {
            sub_DllBattle_00000DF8(arg1_c->m_49c[temp_r5], temp_r5, (f32) sp4 * 0.007874016f);
        }
    }
}
