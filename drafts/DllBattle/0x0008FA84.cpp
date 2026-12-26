//@flags: fpreg
//! DllBattle:0x0008FA84 sub_DllBattle_0008FA84
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_sub_DllBattle_0008FA84.h"
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

extern "C" u8 sub_DllBattle_00062210(Unk_sub_DllBattle_0008FA84_Arg0 *arg0, u32 arg1);
extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_00076BF0(Unk_DllBattle_Table *table, u32 id);
extern "C" u32 sub_DllBattle_000593F8(Unk_DllBattle_0008FA84_Calc *calc, Unk_DllBattle_0008FA84_Ids ids, u32 value, s32 a, s32 b);

static __forceinline u16 MoveValue(const Unk_DllBattle_PokeParam *p, u8 i)
{
    if (p->m_152 <= i) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return p->m_116[i].m_6;
}

static __forceinline Unk_DllBattle_0008FA84_Ids MakeIds(u32 a, u32 b)
{
    Unk_DllBattle_0008FA84_Ids ids;
    ids.m_a = a;
    ids.m_b = b;
    return ids;
}

//! DllBattle:0x0008FA84 sub_DllBattle_0008FA84
extern "C" s32 sub_DllBattle_0008FA84(Unk_sub_DllBattle_0008FA84_Arg0 *arg0, Unk_sub_DllBattle_0008FA84_Arg1 *arg1)
{
    Unk_DllBattle_PokeParam *target = sub_DllBattle_00076BF0(arg0->m_8, sub_DllBattle_00062210(arg0, arg1->m_0));
    u32 best;
    s32 flag = arg1->m_4 != 0;
    Unk_DllBattle_PokeParam *self = arg0->m_1c;
    u32 count = self->m_152;
    Unk_DllBattle_PokeParam *opp = arg0->m_20;
    Unk_DllBattle_0008FA84_Ids ids;
    ids.m_a = self->m_19;
    ids.m_b = opp->m_19;
    best = 0;
    for (u32 i = 0; i < count; i++) {
        u32 v = sub_DllBattle_000593F8(arg0->m_4, ids, MoveValue(self, i), 1, flag);
        if (best < v) {
            u32 v_t9 = v;
            best = v_t9;
        }
    }
    u32 has;
    if (best != 0) {
        has = 1;
    } else {
        has = 0;
    }
    u32 arg2_2 = target->m_160;
    u32 other = sub_DllBattle_000593F8(arg0->m_4, MakeIds(target->m_19, arg0->m_20->m_19), arg2_2, 1, flag);
    return has < other;
}
