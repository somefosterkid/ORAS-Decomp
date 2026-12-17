//@flags: O2
//! DllBattle:0x000867E0 sub_DllBattle_000867E0
#include "types.h"
#include "DllBattle/sub_DllBattle_00069A1C.h"
#include "DllBattle/Unk_sub_DllBattle_000867E0_Arg0_1C.h"
#include "DllBattle/Unk_sub_DllBattle_000867E0_Arg0_20.h"
#include "DllBattle/Unk_sub_DllBattle_000867E0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




//! DllBattle:0x000867E0 sub_DllBattle_000867E0
extern "C" s32 sub_DllBattle_000867E0(Unk_sub_DllBattle_000867E0_Arg0 *arg0, s32 *arg1) {
    u32 temp_r0;
    u8 temp_r4;

    temp_r4 = (u8) *arg1;
    temp_r0 = sub_DllBattle_00069A1C(arg0->m_4, arg0->m_1c->m_19, arg0->m_20->m_19, arg0->m_c6);
    switch (temp_r4) {
    case 5:
        {
    return (temp_r0 > 5U) ? 0 : 1;
        }
        break;
    case 9:
        {
        if (temp_r0 < 9U) {
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #3. Try simplifying control flow for better match */
        return 1;
        }
        break;
    default:
        {
            return (temp_r0 == temp_r4) ? 1 : 0;
        }
        break;
    }
}
