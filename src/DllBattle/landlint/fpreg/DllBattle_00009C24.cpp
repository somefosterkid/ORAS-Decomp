//@flags: fpreg
//! DllBattle:0x00009C24 sub_DllBattle_00009C24
#include "types.h"
#include "DllBattle/Unk_DllBattle_000D1150_Types.h"
#include "BattleTeamLink.h"
typedef Unk_DllBattle_000D1150_Poke Poke;
extern "C" void sub_DllBattle_000D1150(Unk_DllBattle_000D1150_Ctx *ctx, Poke *poke, Unk_DllBattle_000D1150_Src *src);
static __forceinline Poke *GetPoke(Unk_DllBattle_00009C24_Party *p, u8 i) {
    if (i >= 0x18) sub_DllBattle_000003A8(0, 0, 0);
    if (p->m_84[i] == 0) sub_DllBattle_000003A8(0, 0, 0);
    return p->m_84[i];
}
extern "C" s32 sub_DllBattle_00009C24(Unk_DllBattle_00009C24_Obj *self, s32 unused, Unk_DllBattle_00009C24_Args *a) {
    Poke *poke = GetPoke(self->m_8, a->m_0);
    if (a->m_4 != 0x1F && a->m_8 != 0) {
        Unk_DllBattle_000D1150_Src src;
        Poke *p = GetPoke(self->m_8, a->m_4);
        src.m_4 = a->m_8;
        src.m_0 = p;
        sub_DllBattle_000D1150(self->m_0, poke, &src);
    } else {
        sub_DllBattle_000D1150(self->m_0, poke, 0);
    }
    return 1;
}
