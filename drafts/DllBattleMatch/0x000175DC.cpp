//@flags: fpreg
//! DllBattleMatch:0x000175DC _ZN34Unk_DllBattleMatch_vtable_0001FE3010BossEvent2Ejj
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001FE30.h"
#include "proto/sub_DllBattleMatch_0000074C.h"
#include "proto/sub_DllBattleMatch_00000C34.h"
#include "proto/sub_DllBattleMatch_00000C4C.h"
#include "proto/sub_DllBattleMatch_00000C64.h"
#include "proto/sub_DllBattleMatch_00000C6C.h"
#include "proto/sub_DllBattleMatch_00000C74.h"
#include "proto/sub_DllBattleMatch_00000D64.h"

void Unk_DllBattleMatch_vtable_0001FE30::BossEvent2(u32 id, u32 last)
{
    if (m_68 == 0) {
        u32 max = sub_DllBattleMatch_00000C64(4);
        u32 min = sub_DllBattleMatch_00000C6C(4);
        if (max >= id && id >= min) {
            if (sub_DllBattleMatch_00000C74(sub_DllBattleMatch_00000C34(), id, 17)) {
                m_68 = id;
            } else {
                m_38 = 7;
            }
        } else if (last) {
            m_38 = 7;
        }
    }
}

