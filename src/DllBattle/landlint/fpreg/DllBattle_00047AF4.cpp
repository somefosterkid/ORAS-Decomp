//@flags: fpreg
//! DllBattle:0x00047AF4 sub_DllBattle_00047AF4
#include "types.h"
#include "DllBattle/sub_DllBattle_000003A8.h"
#include "DllBattle/sub_DllBattle_00001108.h"
#include "DllBattle/sub_DllBattle_00001110.h"
#include "DllBattle/sub_DllBattle_00001280.h"
#include "DllBattle/Unk_sub_DllBattle_00047AF4_Arg0_0.h"
#include "DllBattle/Unk_sub_DllBattle_00047AF4_Arg0_1C_0.h"
#include "DllBattle/Unk_sub_DllBattle_00047AF4_Arg0_1C.h"
#include "DllBattle/Unk_sub_DllBattle_00047AF4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










extern s32 data_DllBattle_00109444;

extern "C" s32 sub_DllBattle_00047AF4(Unk_sub_DllBattle_00047AF4_Arg0 *arg0) {
    s32 sp0[6];
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r6;

    temp_r6 = arg0->m_0->m_9c((u8 *)arg0, arg0->m_0->m_84((u8 *)arg0, 0));
    temp_r7 = arg0->m_0->m_a0((u8 *)arg0, arg0->m_0->m_84((u8 *)arg0, 0));
    temp_r0 = arg0->m_0->m_100((u8 *)arg0, arg0->m_0->m_84((u8 *)arg0, 0));
    if (temp_r0 != -1) {
        if (arg0->m_0->m_74((u8 *)arg0) != 0) {
            arg0->m_0->m_9c((u8 *)arg0, arg0->m_0->m_84((u8 *)arg0, 1));
            arg0->m_0->m_a0((u8 *)arg0, arg0->m_0->m_84((u8 *)arg0, 1));
            arg0->m_0->m_100((u8 *)arg0, arg0->m_0->m_84((u8 *)arg0, 1));
            sub_DllBattle_000003A8(0, 0, 0);
        }
        var_r6 = 0;
        if (temp_r6 != 0) {
            sub_DllBattle_00001108(sp0);
            sub_DllBattle_00001110(sp0, arg0->m_1c->m_0->m_34(arg0->m_1c), temp_r7);
            if (sub_DllBattle_00001280(sp0) == 1) {
                var_r6 = 1;
            }
        }
        return *(s32 *)((u8 *)&data_DllBattle_00109444 + (temp_r0 * 0x10) + (var_r6 * 4));
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return data_DllBattle_00109444;
}
