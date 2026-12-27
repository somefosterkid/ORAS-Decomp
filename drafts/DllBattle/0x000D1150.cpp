//@flags: fpreg
//! DllBattle:0x000D1150 sub_DllBattle_000D1150
#include "types.h"
#include "DllBattle/Unk_DllBattle_000D1150_Types.h"

extern "C" u8 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" bool sub_DllBattle_00000740(void *p);
extern "C" u32 sub_DllBattle_000009B8(void *p);
extern const u8 data_DllBattle_000DB25B[];

static __forceinline u8 FindGroup(u32 v) {
    for (u8 i = 0; i < 4; i++) {
        u8 lo = data_DllBattle_000DB25B[i];
        if (v >= lo && v <= (u8)(lo + 5)) {
            return i;
        }
    }
    return sub_DllBattle_000003A8(0, 0, 0);

}

static __forceinline bool GetPosition(u32 v, Unk_DllBattle_000D1150_Ctx *ctx, u8 *slot) {
    *slot = 0;
    u8 group = FindGroup(v);
    *slot = 0;
    s32 offset = v - data_DllBattle_000DB25B[group];
    if (offset < 0) {
        sub_DllBattle_000003A8(0, 0, 0);
        offset = 0;
    }
      u32 base = ctx->m_815;
    bool near;
    u8 group_c = group;
    if (group_c == base || group_c == ((base + 2) & 3)) {
        near = true;
        if (group != base) {
            *slot = 3;
        }
        *slot += offset;
    } else {
        near = false;
        if (group >= 2) {
            *slot = 3;
        }
        *slot += offset;
    }
    if (*slot >= 6) {
        sub_DllBattle_000003A8(0, 0, 0);
        *slot = 5;
    }
    return near;
}

static __forceinline bool IsSameSide(u32 a, u32 b) {
    if (a == 0x1f || b == 0x1f) return false;
    u32 x = a >= 12 ? 1 : 0;
    u32 y = b >= 12 ? 1 : 0;
    return x == y;
}

extern "C" void sub_DllBattle_000D1150(Unk_DllBattle_000D1150_Ctx *ctx, Unk_DllBattle_000D1150_Poke *poke, Unk_DllBattle_000D1150_Src *src) {
    u8 h3 = ctx->m_10->m_0;
    if (h3 != 3) {
        return;
    }
    u32 pos = poke->m_19;
    u8 slot;
    u32 h0 = pos;
    bool near = GetPosition(h0, ctx, &slot);
    Unk_DllBattle_000D1150_Entry *entries = near ? ctx->m_10->m_18C : ctx->m_10->m_1C8;
    Unk_DllBattle_000D1150_Poke * h2 = poke;
    u32 h5 = sub_DllBattle_00000740(h2->m_0);
    entries[slot].m_0 = h5;
    Unk_DllBattle_000D1150_Poke * h4 = h2;
    entries[slot].m_2 = sub_DllBattle_000009B8(h4->m_0);
    if (src != 0 && !IsSameSide(h0, src->m_0->m_19)) {
        entries[slot].m_6 = sub_DllBattle_00000740(src->m_0->m_0);
        Unk_DllBattle_000D1150_Poke * h1 = src->m_0;
        entries[slot].m_8 = sub_DllBattle_000009B8(h1->m_0);
        entries[slot].m_4 = src->m_4;
    } else {
        entries[slot].m_6 = 0;
        entries[slot].m_8 = 0;
        entries[slot].m_4 = 0;
    }
}
