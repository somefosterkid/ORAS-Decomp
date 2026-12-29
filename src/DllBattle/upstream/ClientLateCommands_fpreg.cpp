//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/ClientLateCommands.cpp
#include "DllBattle/upstream/BattleCommander.h"
#include "DllBattle/upstream/ClientLateCommands.h"

extern "C" {
extern const u16 data_DllBattle_000DC636[];
void f_DllBattle_0002AFB0(Unk_DllBattle_PokeParam*, Btl_BattleMove*, u32, u32, u32);
void f_DllBattle_0003ED30(Unk_View*, u32, u32, u32);
bool f_DllBattle_0003F748(Unk_View*);
void f_DllBattle_0004723C(Unk_View*, u32, u32);
bool f_DllBattle_00047D28(Unk_View*);
void f_DllBattle_00047DD4(Unk_View*, u32, u32, const u8*, u32);
bool f_DllBattle_000482B0(Unk_View*);
void f_DllBattle_000482E0(Unk_View*, u32, u32, u32);
bool f_DllBattle_000485F0(Unk_View*);
bool f_DllBattle_000789E8(Unk_View*);
void f_DllBattle_00078A54(Unk_View*, u32, u32);
bool f_DllBattle_0007A148(Unk_View*, u8*);
void f_DllBattle_0007A1C8(Unk_View*, const void*, const void*, u32, u32);
}

//! DllBattle:0x0000F4EC f_DllBattle_0000F4EC
extern "C" bool f_DllBattle_0000F4EC(Unk_Commander* me, u32* step, const u32* args) {
    if (me->Skips() || !me->rule->shows) {
        return true;
    }
    u32 count = args[0];
    u8 place = 0xA;
    if (*step != 0) {
        place = f_DllBattle_0007969C(me->rule, me->field, args[data_DllBattle_001092B0.shown + 1]);
    }
    switch (*step) {
        case 0:
            data_DllBattle_001092B0.shown = 0;
            place = f_DllBattle_0007969C(me->rule, me->field, args[1]);
            (*step)++;
        case 1:
            if (data_DllBattle_001092B0.shown >= count) {
                return true;
            }
            f_DllBattle_0003F36C(me->view, place);
            (*step)++;
            break;
        case 2:
            if (f_DllBattle_0003EF70(me->view, place)) {
                data_DllBattle_001092B0.shown++;
                *step = 1;
            }
            break;
    }
    return false;
}
