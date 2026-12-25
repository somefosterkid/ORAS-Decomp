//@flags: fpreg
//! DllBattle:0x000593F8 sub_DllBattle_000593F8
#include "types.h"
#include "Unk_Rec8_003821DC.h"
#include "DllBattle/Unk_DllBattle_ActHost.h"
#include "DllBattle/sub_DllBattle_000003A8.h"
extern "C" s32 sub_DllBattle_00000438(s32);
extern "C" s32 sub_DllBattle_00069A1C(Unk_DllBattle_ActHost *, u32, u32, s32);
extern "C" s32 sub_DllBattle_0006FF24(Unk_DllBattle_ActHost *, Unk_DllBattle_PokeParam *, Unk_DllBattle_PokeParam *, s32 *, s32, int, int, int, s32, u16 *);

static __forceinline Unk_DllBattle_PokeParam *GetPoke(Unk_DllBattle_ActTable *t, u32 i) {
    if (i >= 24) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (t->m_84[i] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return t->m_84[i];
}

extern "C" u16 sub_DllBattle_000593F8(Unk_DllBattle_ActHost *h, u32 a, u32 b, s32 c, Unk_Rec8_003821DC p) {
    s32 m0 = p.m_0;
    s32 m1 = p.m_4;
    if (c != 0 && sub_DllBattle_00000438(c) != 0) {
        Unk_DllBattle_PokeParam *sa = GetPoke(h->m_8, a);
        Unk_DllBattle_PokeParam *sb = GetPoke(h->m_8, b);
        h->m_1080++;
        if (sb->m_1b & 0x40) {
            sb = f_DllBattle_00079530(h->m_4, h->m_8, sb);
        }
        u32 r;
        if (m0 == 0) {
            r = 7;
        } else {
            r = sub_DllBattle_00069A1C(h, a, b, c);
        }
        s32 buf[5];
        u16 out;
        f_DllBattle_0006F9A0(h, c, sa, buf);
        sub_DllBattle_0006FF24(h, sa, sb, buf, r, 0x1000, 0, m1 ^ 1, 0, &out);
        h->m_1080--;
        return out;
    }
    return 0;
}
