//! DllBattle:0x000D2354 sub_DllBattle_000D2354
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_00061A04.h"
#include "DllBattle/Unk_DllBattle_000D2354.h"

extern "C" u32 sub_DllBattle_00001F40(Unk_main_vtable_005DE89C *core);
extern "C" u32 sub_DllBattle_00000498(Unk_main_vtable_005DE89C *core);
extern "C" u32 sub_DllBattle_000017F0(Unk_DllBattle_000D2354_Status *status);
extern "C" u32 sub_DllBattle_00000740(Unk_main_vtable_005DE89C *core);
extern "C" u32 sub_DllBattle_00001F48(Unk_DllBattle_000D2354_Status *status);
extern "C" u32 sub_DllBattle_000003D8(Unk_main_vtable_005DE89C *core, u8 index);
extern "C" u32 sub_DllBattle_0005ADD4(Unk_DllBattle_PokeParam *poke, u8 index);
extern "C" u32 sub_DllBattle_00056714(Unk_DllBattle_PokeParam *poke, u8 index);
extern "C" bool sub_DllBattle_00063DCC(Unk_DllBattle_PokeParam *poke);

static __forceinline bool IsKind123(u8 kind)
{
    if (!(kind == 1 || kind == 2)) {
        if (kind == 3) {
            return true;
        }
        return false;
    }
    return true;
}

static __forceinline Unk_DllBattle_PokeParam *GetPoke(Unk_DllBattle_000D2354_Self *self, u32 pos)
{
    return self->m_14->m_vf44()->f_DllBattle_00061A04(pos);
}

static __forceinline u8 OtherPos(u32 pos, u32 step)
{
    u32 n = pos + step;
    return n - 3 * (n / 3);
}

static __forceinline bool CheckSpecial(Unk_DllBattle_000D2354_Self *self, Unk_main_vtable_005DE89C *core,
                                       Unk_DllBattle_000D2354_Status *status)
{
    Unk_DllBattle_000D2354_Status * status_in = status;
    if (sub_DllBattle_00000498(core) && self->m_14->m_vf16C() && status_in != 0 && sub_DllBattle_000017F0(status_in)) {
        if (sub_DllBattle_00000740(core) != 0x180) {
            return true;
        }
        if (sub_DllBattle_00001F48(status_in)) {
            for (int i = 0; i < 4; i++) {
                if (sub_DllBattle_000003D8(core, i) == 0x26c) {
                    return true;
                }
            }
        }
    }
    return false;
}

static __forceinline bool CheckMoves(Unk_DllBattle_000D2354_Self *self, Unk_DllBattle_PokeParam *poke)
{
    u32 move;
    for (u32 i = 0; i < poke->GetMoveCount(); i++) {
        move = sub_DllBattle_0005ADD4(poke, i);
        u8 left = sub_DllBattle_00056714(poke, i);
        if (move != 0 && left != 0) {
            if (self->m_14->m_vf168() || !self->m_14->m_vfE4(poke, move)) {
                return false;
            }
        }
    }
    return true;
}

static __forceinline bool CheckPartner(Unk_DllBattle_000D2354_Self *self, u32 pos, u32 step)
{
    if (self->m_1c == 3) {
        Unk_DllBattle_PokeParam *poke;
        poke = GetPoke(self, OtherPos(pos, step));
        if (poke != 0) {
            return !sub_DllBattle_00063DCC(poke);
        }
    }
    return false;
}

extern "C" void sub_DllBattle_000D2354(Unk_DllBattle_000D2354_Self *self, Unk_DllBattle_000D2354_Out *out,
                                       u32 pos, bool flag)
{
    Unk_DllBattle_000D2354_Self * h3;
    Unk_DllBattle_000D2354_Self * h6;
    Unk_DllBattle_000D2354_Out *out_c = out;
    bool flag_l = flag;
    u32 h0 = pos;
    Unk_DllBattle_000D2354_Module *module;
    u32 pos_l = h0;
    Unk_DllBattle_000D2354_Self * h2 = self;
    h6 = self;
    out_c->m_0 = IsKind123(h6->m_1d);
    out_c->m_1 = sub_DllBattle_00001F40(GetPoke(h2, pos_l)->GetCore()) != 0;
    bool h1 = flag_l;
    out_c->m_3 = !h1;
    Unk_main_vtable_005DE89C *core = GetPoke(self, pos_l)->GetCore();
    {
        module = self->m_14;
        out_c->m_2 = CheckSpecial(self, core, ((Unk_DllBattle_000D2354_Status *) (module->m_vf5C(module->m_vf7C()))));
    }
    out_c->m_4 = self->m_3f;
    out_c->m_5 = CheckMoves(self, GetPoke(self, pos_l));
    out_c->m_7 = pos_l != 1;
    out_c->m_6 = pos_l;
    out_c->m_8 = pos_l != 2;
    out_c->m_9 = CheckPartner(self, pos_l, 2);
    out_c->m_a = pos_l != 1;
    Unk_DllBattle_000D2354_Self * h7 = self;
    out_c->m_b = CheckPartner(h7, pos_l, 1);
    out_c->m_c = !sub_DllBattle_00063DCC(GetPoke(self, pos_l));
    if (out_c->m_5 == 1) {
        out_c->m_d = 4;
    } else {
        h3 = self;
        Unk_DllBattle_000D2354_Self * h4 = h3;
        u32 v = h4->m_31[pos_l];
        Unk_DllBattle_000D2354_Out * h5 = out_c;
        h5->m_d = v;
        if (v == 4) {
            h5->m_d = 0;
        }
    }
    out_c->m_e = self->m_1f;
}
