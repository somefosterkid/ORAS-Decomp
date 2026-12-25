//@flags: fpreg
//! DllBattle:0x0000E9F0 sub_DllBattle_0000E9F0
#include "types.h"
#include "DllBattle/Unk_DllBattle_CmdE9F0.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" Unk_DllBattle_E9F0Event *sub_DllBattle_0007969C(Unk_DllBattle_E9F0Main *main, Unk_DllBattle_E9F0Ctx *ctx, u8 id);
extern "C" void sub_DllBattle_00044B08(Unk_DllBattle_E9F0Target *t, Unk_DllBattle_E9F0Event *e);
extern "C" u32 sub_DllBattle_00075E58(Unk_DllBattle_E9F0Target *t, Unk_DllBattle_E9F0Event *e);
extern "C" u32 sub_DllBattle_00077C50(Unk_DllBattle_E9F0Target *t, Unk_DllBattle_E9F0Event *e);
extern "C" void sub_DllBattle_00077CD0(Unk_DllBattle_E9F0Target *t, Unk_DllBattle_E9F0Event *e);
extern "C" u32 sub_DllBattle_00078254(Unk_DllBattle_E9F0Target *t, Unk_DllBattle_E9F0Event *e);
extern "C" void sub_DllBattle_000783BC(Unk_DllBattle_E9F0Target *t, Unk_DllBattle_E9F0Event *e, u32 v);

static __forceinline Unk_DllBattle_E9F0Poke *GetPoke(Unk_DllBattle_E9F0Ctx *ctx, u32 id) {
    u32 id_s = id;
    if (id >= 0x18) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (ctx->m_84[id_s] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return ctx->m_84[id_s];
}

static __forceinline bool IsSameSide(u32 a, u32 b) {
    if (a == 0x1f || b == 0x1f) return false;
    u32 x = a >= 12 ? 1 : 0;
    u32 y = b >= 12 ? 1 : 0;
    return x == y;
}

static __forceinline void SetFlag(u32 id) {
    if (id < 0x18) {
        data_DllBattle_00007B12[id] = 1;
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
}

static __forceinline void Piece1(int *seq) { data_DllBattle_001092B0 . m_30 = 0 ; ++ * seq ; }
extern "C" bool sub_DllBattle_0000E9F0(Unk_DllBattle_E9F0Self *self, int *seq, const u32 *args) {
    u8 a = args[0];
    u8 b = args[1];
    u8 va = args[2];
    u8 vb = args[3];
    Unk_DllBattle_E9F0Event *evA = sub_DllBattle_0007969C(self->m_0, self->m_8, a);
    Unk_DllBattle_E9F0Event *evB = sub_DllBattle_0007969C(self->m_0, self->m_8, b);
    Unk_DllBattle_E9F0Poke *pokeA = GetPoke(self->m_8, a);
    Unk_DllBattle_E9F0Poke *pokeB = GetPoke(self->m_8, b);
    switch (*seq) {
    case 0:
        if (self->m_30 == &Unk_DllBattle_Cmd::Step7608 || IsSameSide(a, b)) {
            pokeA->m_14e = va;
            pokeB->m_14e = vb;
            return true;
        }
        sub_DllBattle_000783BC(self->m_c8, evA, 0);
        data_DllBattle_001092B0.m_30 = 8;
        ++*seq;
        break;
    case 1:
        sub_DllBattle_00078254(self->m_c8, evA);
        if (data_DllBattle_001092B0.m_30 != 0) {
            data_DllBattle_001092B0.m_30--;
        } else {
            sub_DllBattle_000783BC(self->m_c8, evB, 0);
            ++*seq;
        }
        break;
    case 2:
        {
            u32 doneA = sub_DllBattle_00078254(self->m_c8, evA);
            u32 doneB = sub_DllBattle_00078254(self->m_c8, evB);
            if (doneA && doneB) {
                ++*seq;
            }
            break;
        }
    case 3:
        pokeA->m_14e = va;
        pokeB->m_14e = vb;
        Piece1(seq);
        break;
    case 4:
        if (++data_DllBattle_001092B0.m_30 > 8) {
            sub_DllBattle_00044B08(self->m_c8, evA);
            ++*seq;
        }
        break;
    case 5:
        if (sub_DllBattle_00075E58(self->m_c8, evA)) {
            sub_DllBattle_00044B08(self->m_c8, evB);
            ++*seq;
        }
        break;
    case 6:
        if (sub_DllBattle_00075E58(self->m_c8, evB)) {
            SetFlag(a);
            SetFlag(b);
            data_DllBattle_001092B0.m_30 = 0;
            ++*seq;
        }
        break;
    case 7:
        if (++data_DllBattle_001092B0.m_30 > 8) {
            sub_DllBattle_00077CD0(self->m_c8, evA);
            sub_DllBattle_00077CD0(self->m_c8, evB);
            ++*seq;
        }
        break;
    case 8:
        {
            u32 doneA = sub_DllBattle_00077C50(self->m_c8, evA);
            u32 doneB = sub_DllBattle_00077C50(self->m_c8, evB);
            if (doneA & doneB) {
                ++*seq;
            }
            break;
        }
    default:
        return true;
    }
    return false;
}
