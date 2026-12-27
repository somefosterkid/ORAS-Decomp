//@flags: fpreg
//! DllBattle:0x00010750 sub_DllBattle_00010750
#include "types.h"
#include "DllBattle/Unk_DllBattle_00010750.h"

extern "C" u32 sub_DllBattle_000003E0(void *a0, u32 a1);
extern "C" s32 sub_DllBattle_00000498(void *a0);
extern "C" u32 sub_DllBattle_00076D1C(s32 a0, s32 a1);
extern "C" s32 sub_DllBattle_00076DB0(void *a0);
extern "C" s32 sub_DllBattle_000777A0(Unk_DllBattle_00010750_Mon *a0);
extern "C" u32 sub_DllBattle_0007A934(void *a0, s32 a1);
extern "C" void sub_DllBattle_0007ACEC(Unk_DllBattle_00010750_Info *a0, const Unk_DllBattle_00010750_Entry *a1);

static __forceinline bool IsUsed(const Unk_DllBattle_00010750_Self *self, u8 index)
{
    for (u32 j = 0; j < 6; j += 2) {
        if (self->m_1d4[j] == index || self->m_1d4[j + 1] == index) {
            return true;
        }
    }
    return false;
}

static __forceinline Unk_DllBattle_00010750_Mon *GetMon(const Unk_DllBattle_00010750_Party *party, u8 index)
{
    return index < party->m_18 ? party->m_0[index] : 0;
}

static __forceinline bool IsEffective(const u8 &type, const s32 &target, const u32 &limit)
{
    if (sub_DllBattle_00076D1C(type, target) <= limit) return 1; return 0;
}

static __forceinline bool Ask1(Unk_DllBattle_00010750_Self *self) {
    if (self->m_0->m_10->m_1 == 3) {
        return true;
    }
    return false;
}

static __forceinline bool FindTarget(Unk_DllBattle_00010750_Self *self, u8 type, u8 *found, u32 limit)
{
    u32 i = self->m_bc;
    u32 count = self->m_b8->m_18;
    if (Ask1(self)) {
        i = 3;
    }
    for (; i < count; i++) {
        if (IsUsed(self, i)) {
            continue;
        }
        Unk_DllBattle_00010750_Mon *mon = GetMon(self->m_b8, i);
        if (sub_DllBattle_0007A934(mon, 0xd) == 0) {
            continue;
        }
        if (self->m_0->m_10->m_0 == 1 && sub_DllBattle_00000498(mon->m_0) != 0) {
            continue;
        }
        if (IsEffective(type, sub_DllBattle_00076DB0(mon), limit)) {
            *found = i;
            return true;
        }
    }
    return false;
}

static __forceinline u32 GetNum(const Unk_DllBattle_00010750_Mon *mon, s32 turn)
{
    if (mon->m_202[turn]) return 1; return 0;
}

extern "C" u32 sub_DllBattle_00010750(Unk_DllBattle_00010750_Self *self, Unk_DllBattle_00010750_Mon *mon, u8 *out)
{
    if (sub_DllBattle_0007A934(mon, 0x11) == 0x1e && ((mon->m_24 & 7) != 0 || (mon->m_28 & 7) != 0) && sub_DllBattle_000777A0(mon) >= 0x32000) {
        s32 turn = mon->m_205 - 1;
        if (turn < 0) {
            turn += 3;
        }
        u32 num = GetNum(mon, turn);
        if (!(num >= 1)) {
            if (sub_DllBattle_000003E0(self->m_68, 2) == 0) {
                return 1;
            }
        } else {
            Unk_DllBattle_00010750_Info info;
            sub_DllBattle_0007ACEC(&info, &mon->m_172[turn][(u8)(num - 1)]);
            u8 found;
            Unk_DllBattle_00010750_Self * h0 = self;
            if (FindTarget(h0, info.m_4, &found, 6)) {
                *out = found;
                return 1;
            }
        }
    }
    return 0;
}
