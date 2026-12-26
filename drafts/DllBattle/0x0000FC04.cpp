//@flags: fpreg
//! DllBattle:0x0000FC04 sub_DllBattle_0000FC04
#include "types.h"
#include "DllBattle/Unk_DllBattle_CmdE9F0.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" Unk_DllBattle_E9F0Event *sub_DllBattle_0007969C(Unk_DllBattle_E9F0Main *main, Unk_DllBattle_E9F0Ctx *ctx, u8 id);
extern "C" void sub_DllBattle_000783BC(Unk_DllBattle_E9F0Target *t, Unk_DllBattle_E9F0Event *e, u32 v);
extern "C" u32 sub_DllBattle_00078254(Unk_DllBattle_E9F0Target *t, Unk_DllBattle_E9F0Event *e);
extern "C" u32 sub_DllBattle_00075E58(Unk_DllBattle_E9F0Target *t, Unk_DllBattle_E9F0Event *e);
extern "C" void sub_DllBattle_00044B08(Unk_DllBattle_E9F0Target *t, Unk_DllBattle_E9F0Event *e);

static __forceinline Unk_DllBattle_E9F0Poke *GetPoke(Unk_DllBattle_E9F0Ctx *ctx, u32 id) {
    if (id >= 0x18) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (ctx->m_84[id] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return ctx->m_84[id];
}

static __forceinline void SetFlag(u32 id) {
    if (id < 0x18) {
        data_DllBattle_00007B12[id] = 1;
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
}

extern "C" bool sub_DllBattle_0000FC04(Unk_DllBattle_E9F0Self *self, int *seq, const u32 *args) {
    u8 a = args[0];
    Unk_DllBattle_E9F0Event *evt = sub_DllBattle_0007969C(self->m_0, self->m_8, a);
    switch (*seq) {
    case 0:
        if (self->m_30 == &Unk_DllBattle_Cmd::Step7608) {
            Unk_DllBattle_E9F0Poke *poke = GetPoke(self->m_8, a);
            poke->m_14e = args[1] & 0xff;
            return true;
        }
        sub_DllBattle_000783BC(self->m_c8, evt, 0);
        ++*seq;
        break;
    case 1:
        if (sub_DllBattle_00078254(self->m_c8, evt)) {
            Unk_DllBattle_E9F0Poke *poke = GetPoke(self->m_8, a);
            poke->m_14e = args[1] & 0xff;
            sub_DllBattle_00044B08(self->m_c8, evt);
            ++*seq;
        }
        break;
    case 2:
        if (sub_DllBattle_00075E58(self->m_c8, evt)) {
            SetFlag(a);
            ++*seq;
        }
        break;
    default:
        return true;
    }
    return false;
}
