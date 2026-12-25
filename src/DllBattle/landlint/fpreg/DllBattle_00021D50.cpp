//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/Unk_DllBattle_Act21D50.h"
#include "BattleTeamLink.h"
#include "proto/sub_DllBattle_0007A770.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_00071934.h"
#include "DllBattle/sub_DllBattle_0006DAA8.h"
#include "DllBattle/sub_DllBattle_0006DBB8.h"
static __forceinline bool IsDead(Unk_DllBattle_PokeParam *p) {
    if (sub_DllBattle_0007A934(p, 0xd) == 0) {
        return true;
    }
    return false;
}

//! DllBattle:0x00021D50 sub_DllBattle_00021D50
extern "C" u32 sub_DllBattle_00021D50(Unk_BattleActCtx *param_1,Unk_DllBattle_Act21D50 *param_2)
{
    Unk_DllBattle_Act21D50 * param_2_l = param_2;
    Unk_BattleActMonTable *table;
    u8 bVar1;
    u32 uVar2;
    u32 uVar3;
    int iVar4;
    Unk_DllBattle_PokeParam *value;
    u32 uVar5;
    Unk_DllBattle_PokeParam *value_00;
    Unk_DllBattle_00076090 *self;
    if (param_2_l->m_04 != param_2_l->m_05) {
        uVar2 = sub_DllBattle_0007A770(param_2_l->m_04);
        uVar3 = sub_DllBattle_0007A770(param_2_l->m_05);
        if (uVar3 == uVar2) {
            bVar1 = param_2_l->m_04;
            table = param_1->m_08;
            if (0x18 <= bVar1) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
                        if (table->m_84[bVar1] == 0) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            value = table->m_84[bVar1];
            Unk_DllBattle_PokeParam * value_in = value;
            bVar1 = param_2_l->m_05;
            table = param_1->m_08;
            if (0x18 <= bVar1) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            u8 bVar1_t94 = bVar1;
                        if (table->m_84[bVar1_t94] == 0) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            value_00 = table->m_84[bVar1_t94];
            Unk_DllBattle_PokeParam * value_t94 = value_in;
            if (((uVar3 = sub_DllBattle_0007A934(value_t94,0xd), uVar3 != 0)) && (!IsDead(value_00))) {
                table = param_1->m_08;
                if (4 <= uVar2) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                self = &table->m_04[uVar2];
                iVar4 = self->f_DllBattle_00076090(value_in);
                uVar3 = (u32)(short)iVar4;
                iVar4 = self->f_DllBattle_00076090(value_00);
                uVar5 = (u32)(short)iVar4;
                if (0 <= (int)uVar3 && 0 <= (int)uVar5) {
                    u32 uVar3_t18 = uVar3;
                    {
                        u32 ha = uVar5 & 0xff;
                        sub_DllBattle_0006DBB8(param_1,uVar2,uVar3_t18 & 0xff,ha,0);
                    }
                    sub_DllBattle_00071934(param_1,&param_2_l->m_08);
                    sub_DllBattle_0006DAA8(param_1,uVar2,uVar3 & 0xff,uVar5 & 0xff);
                    return 1;
                }
            }
        }
    }
    return 0;
}

