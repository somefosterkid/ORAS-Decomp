//@flags: fpreg
//! DllBattle:0x000768E8 sub_DllBattle_000768E8
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "BattleTeamLink.h"
#include "DllBattle/sub_DllBattle_000768E8.h"

//! DllBattle:0x000768E8 sub_DllBattle_000768E8
extern "C" void sub_DllBattle_000768E8(Unk_DllBattle_Ctx *ctx, u32 index, u8 *ptr, u8 *ptr2) {
    u8 value;
    u8 index2;
    u8 count;
    if (index >= 0xAU) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    u8 value2;
    value2 = ctx->m_7ec[index];
    value = value2;
    *ptr = value;
    if (value != 4) {
        index2 = index - 1;
        count = 0;
        if (index != 0) {
            do {
                if (ctx->m_7ec[index2] == value2) {
                    count += 1;
                }
            } while (index2-- != 0);
        }
        *ptr2 = count;
        return;
    }
    *ptr2 = 0;
    return;
}
