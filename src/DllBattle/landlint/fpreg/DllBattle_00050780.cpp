//@flags: fpreg
//! DllBattle:0x00050780 sub_DllBattle_00050780
#include "types.h"
#include "gdata/DllBattle.h"
#include "BattleTeamLink.h"
static __forceinline u16 Get(u32 i)
{
    if (i < 6) {
        return data_DllBattle_000DB5EA[i];
    }
    return 0;
}
static __forceinline s32 Flags(const s32 *p, u32 id)
{
    if (id >= 0x26) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return p[id + 7] & 7;
}
extern "C" u32 sub_DllBattle_00050780(s32 *p)
{
    u32 i = 0;
    u32 v;
    while ((v = Get(i++)) != 0) {
        if (Flags(p, v)) {
            return v;
        }
    }
    return v;
}
