//@flags: fpreg
//! DllBattle:0x000AE314 sub_DllBattle_000AE314
#include "types.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllBattle/Unk_DllBattle_SlotTable_000AE314.h"
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_0007A934(Unk_main_vtable_005DF560 *, s32);
extern "C" void sub_DllBattle_000ADFD8(Unk_DllBattle_SlotTable *, u32, s32);
static __forceinline bool IsDead(Unk_main_vtable_005DF560 *p) {
    if (sub_DllBattle_0007A934(p, 0xd) == 0) {
        return true;
    }
    return false;
}

//! DllBattle:0x000AE314 sub_DllBattle_000AE314
static inline void TwinHeld(u8 *found, int kHeld)
{
    found[1] = kHeld;
}

extern "C" void sub_DllBattle_000AE314(Unk_DllBattle_SlotTable *t, u32 mode, u32 key, Unk_main_vtable_005DF560 *poke, s32 arg)
{
  u32 key_l = key;
  Unk_DllBattle_SlotTable * t_l = t;
    u32 key_c77 = key_l;
    u32 key_c93 = key_c77;
    s32 arg_c = arg;
    Unk_DllBattle_SlotTable *t_s2 = t_l;
    Unk_DllBattle_SlotTable *t_s = t_l;
    u8 found[4];
    u32 n;
    u32 i;
    u32 a;
    u32 b;
    u32 ia;
    u32 ib;
    if (mode == 0) {
        return;
    }
    n = 0;
    found[0] = 0;
    TwinHeld(found, 0);
    found[2] = 0;
    found[3] = 0;
    for (i = 0; i < 10; i++) {
        if (t_l->m_rec[i].m_1 == key_c93) {
            found[n] = i;
            n++;
            if (n >= 3) {
                break;
            }
        }
    }
    if (mode == 1) {
        a = 1;
        b = 2;
    } else if (mode == 2) {
        a = 2;
        b = 1;
    } else {
        a = 0;
        b = 0;
    }
    ia = found[a];
  u32 ia_s = ia;
    ib = b;
    if (ia < 10) {
        ib = found[b];
    }
    if (ia_s < 10 && ib < 10) {
        Unk_DllBattle_SlotRec tmp = t_l->m_rec[found[0]];
        t_l->m_rec[ia_s] = t_l->m_rec[ib];
        t_l->m_rec[ib] = tmp;
        if (IsDead(poke)) {
            int const &c0 = 0x1f;
            t_l->m_rec[i].m_2 = c0;
        } else {
            u8 f0 = found[0];
            u8 v = poke->m_19;
            if (t_l->m_rec[f0].m_0 == 0) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            t_l->m_rec[f0].m_2 = v;
            t_l->MapAt(v) = f0;
            sub_DllBattle_000ADFD8(t_l, f0, arg_c);
        }
    }
    for (u32 k = 0; k < n; k++) {
        u32 v = t_s2->m_rec[found[k]].m_2;
        if (v != 0x1f) {
            t_s->MapAt(v) = found[k];
        }
    }
}
