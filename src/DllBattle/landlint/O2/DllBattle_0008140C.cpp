//@flags: O2
//! DllBattle:0x0008140C sub_DllBattle_0008140C
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_000367EC.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_000593F8.h"

static __forceinline u8 Pos(const Unk_DllBattle_PokeParam *p) { return p->m_19; }
static __forceinline bool Kills(Unk_DllBattle_struct_000367EC *self) {
    u32 hp = sub_DllBattle_0007A934(self->m_20, 0xd);
    return (s32)sub_DllBattle_000593F8(self->m_4, Pos(self->m_1c), Pos(self->m_20), self->m_c6, 1, 0) >= (s32)hp;
}
extern "C" bool sub_DllBattle_0008140C(Unk_DllBattle_struct_000367EC *self) { return !Kills(self); }
