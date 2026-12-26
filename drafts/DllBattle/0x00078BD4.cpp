//@flags: fpreg
//! DllBattle:0x00078BD4 sub_DllBattle_00078BD4
#include "types.h"
#include <string.h>
#include "DllBattle/Unk_DllBattle_ExpReward.h"
#include "DllBattle/Unk_DllBattle_LevelUpMember.h"

extern "C" void sub_DllBattle_000002E8(Unk_DllBattle_LevelUpParam *p, u8 slot, u16 value);
extern "C" u32 sub_DllBattle_00000388(Unk_DllBattle_LevelUpParam *p);
extern "C" void sub_DllBattle_00000488(Unk_DllBattle_LevelUpParam *p, u8 slot, u8 value);
extern "C" u32 sub_DllBattle_000006A0(Unk_DllBattle_LevelUpParam *p);
extern "C" s32 sub_DllBattle_000009C8(Unk_DllBattle_LevelUpParam *p);
extern "C" void sub_DllBattle_000009D8(Unk_DllBattle_LevelUpParam *p, s32 flag);
extern "C" void sub_DllBattle_00000A48(u16 a, u8 b);
extern "C" u32 sub_DllBattle_00000A50(u8 level);
extern "C" u32 sub_DllBattle_00001A38(Unk_DllBattle_LevelUpParam *p, s32 id);
extern "C" void sub_DllBattle_00001A48(Unk_DllBattle_LevelUpParam *p, u32 value);
extern "C" void sub_DllBattle_00001A50(Unk_DllBattle_LevelUpParam *p, u16 value);
extern "C" void sub_DllBattle_00001A60(Unk_DllBattle_LevelUpParam *p, u8 slot, u8 value);
extern "C" void sub_DllBattle_0002AAA0(Unk_DllBattle_LevelUpMember *self, Unk_DllBattle_LevelUpMoves *moves,
                                       Unk_DllBattle_LevelUpParam *p);

static __forceinline void Step1(Unk_DllBattle_LevelUpParam *p, Unk_DllBattle_LevelUpMember *self) { for ( u32 i = 0 ; i < 4 ; i ++ ) { sub_DllBattle_000002E8 ( p , i , self -> m_10c . m_a [ i ] . m_0 ) ; sub_DllBattle_00001A60 ( p , i , self -> m_10c . m_a [ i ] . m_4 ) ; sub_DllBattle_00000488 ( p , i , self -> m_10c . m_a [ i ] . m_2 ) ; } }
extern "C" s32 sub_DllBattle_00078BD4(Unk_DllBattle_LevelUpMember *self, u32 *exp, Unk_DllBattle_LevelUpInfo *info)
{
    if (self->m_18 < 100) {
        {
            u32 *g_8 = &self->m_8;
            u32 cur = (*g_8);
            u32 total = *exp + cur;
            Unk_DllBattle_LevelUpParam *param = self->m_0;
            u8 next = self->m_18 + 1;
            sub_DllBattle_00000A48(self->m_c, self->m_153);
            u32 need = sub_DllBattle_00000A50(next);
            if (total >= need) {
                u32 used = need - cur;
                u16 oldMax = self->m_e;
                s32 flag = sub_DllBattle_000009C8(param);
                u16 old1 = sub_DllBattle_00001A38(self->m_0, 1);
                u16 old2 = sub_DllBattle_00001A38(self->m_0, 2);
                u16 old3 = sub_DllBattle_00001A38(self->m_0, 3);
                u16 old4 = sub_DllBattle_00001A38(self->m_0, 4);
                u16 old5 = sub_DllBattle_00001A38(self->m_0, 5);
                sub_DllBattle_0002AAA0(self, &self->m_10c, param);
                self->m_8 = cur + used;
                sub_DllBattle_00001A48(param, cur + used);
                self->m_e = sub_DllBattle_00000388(self->m_0);
                self->m_18 = sub_DllBattle_000006A0(param);
                u16 gain = self->m_e - oldMax;
                info->m_4 = sub_DllBattle_00001A38(self->m_0, 1);
                info->m_6 = sub_DllBattle_00001A38(self->m_0, 2);
                info->m_8 = sub_DllBattle_00001A38(self->m_0, 3);
                info->m_a = sub_DllBattle_00001A38(self->m_0, 4);
                info->m_c = sub_DllBattle_00001A38(self->m_0, 5);
                if (!(self->m_1b & 0x20)) {
                    self->m_f6 = info->m_4;
                    self->m_f8 = info->m_6;
                    self->m_fa = info->m_8;
                    self->m_fc = info->m_a;
                    self->m_fe = info->m_c;
                }
                info->m_0 = self->m_18;
                info->m_2 = gain;
                info->m_4 -= old1;
                info->m_6 -= old2;
                info->m_8 -= old3;
                info->m_a -= old4;
                info->m_c -= old5;
                u16 hp = self->m_10 + gain;
                self->m_10 = hp;
                sub_DllBattle_00001A50(param, hp);
                Unk_DllBattle_LevelUpParam *p = self->m_0;
                Step1(p, self);
                sub_DllBattle_000009D8(param, flag);
                *exp -= used;
                return 1;
            }
            self->m_8 = total;
            sub_DllBattle_00001A48(param, total);
        }
    }
    if (info != 0) {
        memset(info, 0, sizeof(*info));
    }
    return 0;
}
