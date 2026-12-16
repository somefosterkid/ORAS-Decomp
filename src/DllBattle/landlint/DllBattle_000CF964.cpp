//! DllBattle:0x000CF964 sub_DllBattle_000CF964
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000CF964_temp_r4.h"
#include "DllBattle/Unk_sub_DllBattle_000CF964_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00001EF8(...);

extern "C" void sub_DllBattle_000CF964(Unk_sub_DllBattle_000CF964_Arg0 *arg0) {
    u8 *temp_r0;
    Unk_sub_DllBattle_000CF964_temp_r4 *temp_r4;

    temp_r4 = arg0->m_12c;
    if (temp_r4 != 0) {
        sub_DllBattle_00001EF8(temp_r4, arg0->m_f4);
        temp_r0 = temp_r4->m_e0;
        if (temp_r0 != 0) {
            sub_DllBattle_00001EF8(temp_r0, 0);
        }
    }
}
