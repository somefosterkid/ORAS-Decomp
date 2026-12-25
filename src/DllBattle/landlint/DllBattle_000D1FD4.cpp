//! DllBattle:0x000D1FD4 sub_DllBattle_000D1FD4
#include "types.h"
#include "proto/sub_DllBattle_000009C8.h"
#include "proto/sub_DllBattle_000009D8.h"
#include "DllBattle/Unk_sub_DllBattle_000D1FD4_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s16 sub_DllBattle_00001A38(...);



extern "C" void sub_DllBattle_000D1FD4(Unk_main_CueReader **arg0, Unk_sub_DllBattle_000D1FD4_Arg1 *arg1) {
    s32 var_r1;
    u32 temp_r6;

    temp_r6 = sub_DllBattle_000009C8(*arg0);
    arg1->m_2 = sub_DllBattle_00001A38(*arg0, 0);
    arg1->m_4 = sub_DllBattle_00001A38(*arg0, 1);
    arg1->m_6 = sub_DllBattle_00001A38(*arg0, 2);
    arg1->m_8 = sub_DllBattle_00001A38(*arg0, 3);
    arg1->m_a = sub_DllBattle_00001A38(*arg0, 4);
    arg1->m_c = sub_DllBattle_00001A38(*arg0, 5);
    if (temp_r6 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    sub_DllBattle_000009D8(*arg0, var_r1);
}
