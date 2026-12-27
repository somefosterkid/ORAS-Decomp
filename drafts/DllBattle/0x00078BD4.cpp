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
  Unk_DllBattle_LevelUpInfo * info_l = info;
  Unk_DllBattle_LevelUpMember * self_l = self;
    if (self_l->m_18 < 100) {
        u8 h3 = self_l->m_153;
        {
            u32 *g_8 = &self_l->m_8;
            u32 cur = (*g_8);
            u16 h2 = (s16)cur;
            u32 total = *exp + h2;
            Unk_DllBattle_LevelUpParam *param = self_l->m_0;
            u8 next = self_l->m_18 + 1;
            sub_DllBattle_00000A48(self_l->m_c, h3);
            u32 need = sub_DllBattle_00000A50(next);
            if (total >= need) {
                u32 used = need - cur;
                u16 oldMax = self_l->m_e;
                s32 flag = sub_DllBattle_000009C8(param);
                u16 old1 = sub_DllBattle_00001A38(self_l->m_0, 1);
                u16 old2 = sub_DllBattle_00001A38(self_l->m_0, 2);
                u16 old3 = sub_DllBattle_00001A38(self_l->m_0, 3);
                u16 old4 = sub_DllBattle_00001A38(self_l->m_0, 4);
                u16 old5 = sub_DllBattle_00001A38(self_l->m_0, 5);
                sub_DllBattle_0002AAA0(self_l, &self_l->m_10c, param);
                u32 h4 = cur;
                self_l->m_8 = h4 + used;
                sub_DllBattle_00001A48(param, h4 + used);
                self_l->m_e = sub_DllBattle_00000388(self_l->m_0);
                self_l->m_18 = sub_DllBattle_000006A0(param);
                u16 h1 = oldMax;
                u16 gain = self_l->m_e - h1;
                info_l->m_4 = sub_DllBattle_00001A38(self_l->m_0, 1);
                info_l->m_6 = sub_DllBattle_00001A38(self_l->m_0, 2);
                info_l->m_8 = sub_DllBattle_00001A38(self_l->m_0, 3);
                info_l->m_a = sub_DllBattle_00001A38(self_l->m_0, 4);
                info_l->m_c = sub_DllBattle_00001A38(self_l->m_0, 5);
                if (!(self_l->m_1b & 0x20)) {
                    self_l->m_f6 = info_l->m_4;
                    self_l->m_f8 = info_l->m_6;
                    self_l->m_fa = info_l->m_8;
                    self_l->m_fc = info_l->m_a;
                    self_l->m_fe = info_l->m_c;
                }
                info_l->m_0 = self_l->m_18;
                info_l->m_2 = gain;
                u16 h0 = old1;
                info_l->m_4 -= h0;
                info_l->m_6 -= old2;
                info_l->m_8 -= old3;
                info_l->m_a -= old4;
                info_l->m_c -= old5;
                u16 hp = self_l->m_10 + gain;
                self_l->m_10 = hp;
                sub_DllBattle_00001A50(param, hp);
                Unk_DllBattle_LevelUpParam *p = self_l->m_0;
                Step1(p, self_l);
                sub_DllBattle_000009D8(param, flag);
                *exp -= used;
                return 1;
            }
            self_l->m_8 = total;
            sub_DllBattle_00001A48(param, total);
        }
    }
    if (info_l != 0) {
        memset(info_l, 0, sizeof(*info_l));
    }
    return 0;
}
