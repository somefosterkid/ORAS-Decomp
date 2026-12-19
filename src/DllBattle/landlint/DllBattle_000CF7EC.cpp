//! DllBattle:0x000CF7EC sub_DllBattle_000CF7EC
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000CF7EC_Arg0_0.h"
#include "DllBattle/Unk_sub_DllBattle_000CF7EC_temp_r0.h"
#include "DllBattle/Unk_sub_DllBattle_000CF7EC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00001EF0(s32, s32, s32);

extern "C" void sub_DllBattle_000CF7EC(Unk_sub_DllBattle_000CF7EC_Arg0 *arg0) {
    s32 temp_r3;
    Unk_sub_DllBattle_000CF7EC_temp_r0 *temp_r0;

    if (arg0->m_0->m_98((u8 *)arg0) != 0) {
        if ((temp_r3 = arg0->m_100) != 0) {
            temp_r0 = arg0->m_b8;
            sub_DllBattle_00001EF0(temp_r3, temp_r0->m_7c, temp_r0->m_1f0);
        }
    }
}
