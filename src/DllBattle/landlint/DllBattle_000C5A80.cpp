//! DllBattle:0x000C5A80 sub_DllBattle_000C5A80
#include "types.h"
#include "DllBattle/Btl_CmdSkill.h"
#include "proto/sub_DllBattle_0004FE60.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllBattle_PokeParam;
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllBattle_0004EF40.h"

#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "proto/sub_DllBattle_00051230.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"









//! DllBattle:0x000C5A80 sub_DllBattle_000C5A80
extern "C" void sub_DllBattle_000C5A80(s32 arg0, void * arg1) {
    Unk_DllBattle_PokeParam *temp_r7;
    u32 temp_r0;
    Btl_CmdKind4 *temp_r0_2;

    temp_r0 = (u8)sub_DllBattle_00071668(2);
    if ((temp_r0 != 0x1F) && (sub_DllBattle_0004FE60(arg1, temp_r0) == 0) && (sub_DllBattle_0004EF40(arg1, temp_r0) == 0)) {
        temp_r7 = sub_DllBattle_00058C4C(arg1, temp_r0);
        temp_r0_2 = (Btl_CmdKind4 *)sub_DllBattle_0006FCC0(arg1, 4, temp_r0);
        temp_r0_2->m_06 = temp_r0;
        temp_r0_2->m_04 = sub_DllBattle_00051230(temp_r7, 0x10);
        sub_DllBattle_00051210(&temp_r0_2->m_08, 2, 0x183);
        sub_DllBattle_000511D8(&temp_r0_2->m_08, temp_r0);
        sub_DllBattle_0006D88C(arg1, (u8 *)temp_r0_2);
    }
}
