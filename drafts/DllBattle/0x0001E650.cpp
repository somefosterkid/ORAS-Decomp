//@flags: fpreg
//! DllBattle:0x0001E650 sub_DllBattle_0001E650
#include "types.h"
extern "C" void sub_DllBattle_000003A8(u32, u32, u32);
extern "C" s32 sub_DllBattle_00000828(s32 a, s32 b);
extern "C" s32 sub_DllBattle_0007A934(void *p, s32 b);
struct Team { void *m_00[6]; u8 m_18; u8 pad[3]; };
struct Teams { u32 m_00; Team m_04[4]; };
struct Btl { u8 pad[0x7EC]; u8 m_7EC[10]; u8 pad2[0x815 - 0x7EC - 10]; u8 m_815; };
struct Ctx { u32 m_00; Btl *m_04; Teams *m_08; };

static inline bool IsEntry(Btl *p, u8 id)
{
    if (id < 4) {
        u32 k = 0;
        do {
            if (p->m_7EC[k] == id || p->m_7EC[k + 1] == id) {
                return true;
            }
            k += 2;
        } while (k < 10);
    }
    return false;
}

static inline u8 SideOf(Btl *p)
{
    return (u8)(p->m_815 & 1);
}

static __forceinline bool IsZero_00000828_2(s32 a) {
    if (sub_DllBattle_00000828(a, 2) == 0) {
        return true;
    }
    return false;
}

static __forceinline bool IsDead(void *p) {
    if (sub_DllBattle_0007A934(p, 0xd) == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllBattle_0001E650(Ctx *c)
{
    Ctx *c_c = c;
    Ctx * c_l = c_c;
    for (u32 i = 0; i < 4; i++) {
        Btl *b = c_l->m_04;
        if (!IsEntry(b, (u8)i)) {
            continue;
        }
        u8 mine = (u8)(i & 1);
        if (mine != SideOf(b)) {
            continue;
        }
        Teams *ts = c_l->m_08;
        if (i >= 4) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        s32 j = 0;
        Team *t = &ts->m_04[i];
        Team * t_in = t;
        u32 n = 0;
        for (; t_in->m_18 > j; j++) {
            void *m = t_in->m_00[j];
            if (IsZero_00000828_2(*(s32 *)m) && !IsDead(m)) {
                n++;
            }
        }
        if (n & 0xff) {
            return 1;
        }
    }
    return 0;
}
