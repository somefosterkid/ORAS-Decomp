//! DllBattle:0x000BD964 sub_DllBattle_000BD964
#include "types.h"
#include "DllBattle/BattleMsgWork.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "proto/sub_DllBattle_00063DCC.h"

#include "DllBattle/sub_DllBattle_0006FCC0.h"

extern "C" void sub_DllBattle_000BD964(u32 a, void *setup, u32 id)
{
    u32 count = 0;
    if (sub_DllBattle_00071668(3) == id) {
        u32 num = sub_DllBattle_00071668(5);
        for (u32 i = 0; i < num; i++) {
            u8 v = sub_DllBattle_00071668((u8)(i + 6));
            if (sub_DllBattle_00063DCC(sub_DllBattle_00058C4C(setup, v)))
                count++;
        }
        if (count != 0) {
            BattleMsgWork *msg = (BattleMsgWork *)(sub_DllBattle_0006FCC0(setup, 0xd, id));
            msg->m_0c = id;
            msg->m_16 = 1;
            msg->m_04 = 1;
            msg->m_17 = 2;
            msg->m_18 |= 4;
            sub_DllBattle_0006D88C(setup, msg);
        }
    }
}
