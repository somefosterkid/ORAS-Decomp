#include "types.h"
#include "DllBattle/Btl_CmdKindB.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_00050028.h"
#include "DllBattle/sub_DllBattle_00050744.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0005BCEC.h"
#include "DllBattle/sub_DllBattle_0006B98C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_0004FDE8.h"
#include "proto/sub_DllBattle_00050034.h"
#include "proto/sub_DllBattle_00050754.h"

//! DllBattle:0x000CA874 sub_DllBattle_000CA874
extern "C" void sub_DllBattle_000CA874(s32 arg_q0, Unk_DllBattle_BtlSetup *flow, s32 arg2) {
    s32 var_r7;
    u16 temp_r5;
    u8 temp_r0;
    u8 temp_r0_c;
    if ((sub_DllBattle_00071668(4) == arg2) && (sub_DllBattle_00071668(0x47) == 0) && (sub_DllBattle_0006B98C(flow) == 0)) {
        temp_r0 = sub_DllBattle_00071668(3);
        temp_r0_c = temp_r0;
        Unk_DllBattle_PokeParam *mon = sub_DllBattle_00058C4C(flow, temp_r0_c);
        if (sub_DllBattle_0005BCEC(mon, 0xD) == 0) {
            temp_r5 = (u16) sub_DllBattle_00071668(0x14);
            if ((temp_r5 != 0) && (temp_r5 != 0xA5) && (sub_DllBattle_00050744(temp_r5) == 0) && ((sub_DllBattle_00050034(0x1E) != 0) || (sub_DllBattle_00050028(flow, 1) != 0))) {
                var_r7 = 4;
                if (sub_DllBattle_00050754(mon, 1) != 0) {
                    var_r7 = 5;
                }
                Btl_CmdKindB *rec = (Btl_CmdKindB *)sub_DllBattle_0006FCC0(flow, 0xB, arg2);
                rec->m_04 = 0xD;
                rec->m_08 = sub_DllBattle_0004FDE8(var_r7, temp_r5);
                rec->m_0f = temp_r0_c;
                rec->m_00 = (s32) (rec->m_00 | 0x800000);
                sub_DllBattle_0006D88C(flow, rec);
            }
        }
    }
}
