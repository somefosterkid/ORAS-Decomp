//! DllBattle:0x000A6084 sub_DllBattle_000A6084
#include "types.h"
#include "DllBattle/sub_DllBattle_000A6084.h"
#include "DllBattle/sub_DllBattle_000A6168.h"
#include "glob/Unk_data_DllBattle_000DC480.h"

extern "C" void sub_DllBattle_000A6084(void *a0, s32 a1, const Unk_DllBattle_MsgTarget *a2)
{
    u32 i = 0;
    for (;;) {
        if (data_DllBattle_000DC480[i].m_0 == a1) {
            data_DllBattle_000DC480[i].m_4(a0, a1, a2);
            return;
        }
        i += 1;
        if (i >= 0x12U) {
            sub_DllBattle_000A6168(a0, a1);
            return;
        }
    }
}
