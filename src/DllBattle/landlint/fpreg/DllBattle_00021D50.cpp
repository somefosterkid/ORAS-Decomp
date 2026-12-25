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
extern "C" u32 sub_DllBattle_00021D50(Unk_BattleActCtx *ctx,Unk_DllBattle_Act21D50 *act21D50)
{
    Unk_DllBattle_Act21D50 * act21D502 = act21D50;  // needed for the match
    Unk_BattleActMonTable *table;
    u8 index;
    u32 client;
    u32 value2;
    int value3;
    Unk_DllBattle_PokeParam *value;
    u32 value4;
    Unk_DllBattle_PokeParam *value_00;
    Unk_DllBattle_00076090 *self;
    if (act21D502->m_04 != act21D502->m_05) {
        client = sub_DllBattle_0007A770(act21D502->m_04);
        value2 = sub_DllBattle_0007A770(act21D502->m_05);
        if (value2 == client) {
            index = act21D502->m_04;
            table = ctx->m_08;
            if (0x18 <= index) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
                        if (table->m_84[index] == 0) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            value = table->m_84[index];
            Unk_DllBattle_PokeParam * value_in = value;  // needed for the match
            index = act21D502->m_05;
            table = ctx->m_08;
            if (0x18 <= index) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            u8 index2 = index;
                        if (table->m_84[index2] == 0) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            value_00 = table->m_84[index2];
            Unk_DllBattle_PokeParam * value5 = value_in;  // needed for the match
            if (((value2 = sub_DllBattle_0007A934(value5,0xd), value2 != 0)) && (!IsDead(value_00))) {
                table = ctx->m_08;
                if (4 <= client) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                self = &table->m_04[client];
                value3 = self->f_DllBattle_00076090(value_in);
                value2 = (u32)(short)value3;
                value3 = self->f_DllBattle_00076090(value_00);
                value4 = (u32)(short)value3;
                if (0 <= (int)value2 && 0 <= (int)value4) {
                    u32 value6 = value2;  // needed for the match
                    u32 ha = value4 & 0xff;
                    sub_DllBattle_0006DBB8(ctx,client,value6 & 0xff,ha,0);
                    sub_DllBattle_00071934(ctx,&act21D502->m_08);
                    sub_DllBattle_0006DAA8(ctx,client,value2 & 0xff,value4 & 0xff);
                    return 1;
                }
            }
        }
    }
    return 0;
}

