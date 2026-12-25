//@flags: fpreg
//! DllBattle:0x0008A37C sub_DllBattle_0008A37C
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_0008DAFC.h"
#include "proto/sub_DllBattle_000004A0.h"

static __forceinline u16 MoveAt(Unk_DllBattle_PokeParam *p, u8 i) {
    if (p->m_152 <= i) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return p->m_116[i].m_6;
}
static __forceinline bool HasMatch(Unk_DllBattle_PokeParam *p) {
    u32 n = p->m_152;
    for (u32 i = 0; i < n; i++) {
        if (sub_DllBattle_000004A0(MoveAt(p, i), 3)) {
            return true;
        }
    }
    return false;
}
//! DllBattle:0x0008A37C sub_DllBattle_0008A37C
extern "C" bool sub_DllBattle_0008A37C(Unk_DllBattle_0008DAFC_Work *self) {
    return !HasMatch(self->m_1c);
}
