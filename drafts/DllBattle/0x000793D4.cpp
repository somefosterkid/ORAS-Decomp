//@flags: noai
//! DllBattle:0x000793D4 sub_DllBattle_000793D4
#include "types.h"
#include "DllBattle/Unk_DllBattle_000793D4.h"
#include "proto/sub_DllBattle_00000828.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_DllBattle_0006783C.h"

namespace u_0007A8BC {
extern "C" u32 sub_DllBattle_0006783C(Unk_DllBattle_0006783C *p, u32 id);
extern "C" u32 sub_DllBattle_0007A934(Unk_DllBattle_0006783C *p, u32 id);

extern "C" u32 sub_DllBattle_0007A8BC(Unk_DllBattle_0006783C *p, u32 id)
{
    u32 v = sub_DllBattle_0006783C(p, id);
    switch (v) {
    case 8:
        return *(u16 *)&p->unk_0[0xf6];
    case 9:
        return *(u16 *)&p->unk_0[0xf8];
    case 10:
        return *(u16 *)&p->unk_0[0xfa];
    case 11:
        return *(u16 *)&p->unk_0[0xfc];
    case 12:
        return *(u16 *)&p->unk_0[0xfe];
    case 6:
    case 7:
        return 6;
    }
    return sub_DllBattle_0007A934(p, v);
}
}
using ::u_0007A8BC::sub_DllBattle_0007A8BC;

extern "C" u32 sub_DllBattle_00000498(void *a0);

static __forceinline Unk_DllBattle_PokeParam *GetMember(Unk_DllBattle_000793D4_Party *party, u8 index) {
    return party->m_18 > index ? party->m_0[index] : 0;
}

static __forceinline bool IsDead(Unk_DllBattle_PokeParam *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

// One pass from start to the party count. Returns the new count; the count stays in a register (no reference).
static __forceinline u8 Collect(Unk_DllBattle_000793D4_Obj *const &obj, u8 *out, u8 count, u8 start, u32 mask) {
    u8 n = obj->m_b8->m_18;
    for (u32 i = start; i < n; i++) {
        Unk_DllBattle_PokeParam *poke = GetMember(obj->m_b8, i);
        if (sub_DllBattle_00000828(poke->m_0, 2) == 0 && !IsDead(poke)) {
            u32 v = sub_DllBattle_00000498(poke->m_0);
            if (!(mask & v) && (v | mask)) {
                if (out) {
                    out[count] = i;
                }
                count++;
            }
        }
    }
    return count;
}

static inline u8 Part_sub_DllBattle_000793D4(Unk_DllBattle_000793D4_Obj *obj, u8 *const &out, u8 start) {
    u8 count = 0;
    {
        const s32 &k = 1;
        count = Collect(obj, out, count, start, k);
        Unk_DllBattle_000793D4_Obj * arg1_0 = obj;
        u8 * arg1_1 = out;
        count = Collect(arg1_0, arg1_1, count, start, 0);
    }
    return count;
}
extern "C" u8 sub_DllBattle_000793D4(Unk_DllBattle_000793D4_Obj *obj, u8 *out) {
    u8 start = obj->m_bc;
    if (obj->m_0->m_10->m_1 == 3) {
        start = 3;
    }
    return Part_sub_DllBattle_000793D4(obj, out, start);
}
