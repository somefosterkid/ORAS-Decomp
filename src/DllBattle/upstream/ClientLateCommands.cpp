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
//! DllBattle:0x000104B8 f_DllBattle_000104B8
extern "C" bool f_DllBattle_000104B8(Unk_Commander* me, u32* step, const u32* args) {
    u8 place = args[0];
    bool tells = args[1] != 0;
    switch (*step) {
        case 0:
            if (tells) {
                Unk_DllBattle_PokeParam* pokemon = f_DllBattle_00076BF0(me->field, place);
                f_DllBattle_0007A520(me->text, 1, 0x44);
                f_DllBattle_0007A4E8(me->text, pokemon->m_19);
                f_DllBattle_0007A56C(me->view, me->text);
                *step = 1;
            } else {
                *step = 2;
            }
            break;
        case 1:
            if (f_DllBattle_0007B274(me->view)) {
                *step = 2;
            }
            break;
        default:
            return true;
    }
    return false;
}

//! DllBattle:0x00010918 f_DllBattle_00010918
extern "C" bool f_DllBattle_00010918(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            if (reinterpret_cast<u8*>(me->rule->setup)[0xB0] == 0) {
                f_DllBattle_0004723C(me->view, f_DllBattle_00078E88(me->rule, static_cast<u8>(args[0])),
                                     static_cast<u16>(args[1]));
                (*step)++;
            } else {
                *step = 2;
            }
            break;
        case 1:
            if (f_DllBattle_000485F0(me->view)) {
                return false;
            }
            (*step)++;
            break;
        case 2:
            f_DllBattle_0007A520(me->text, 1, 0x45);
            f_DllBattle_0007A56C(me->view, me->text);
            (*step)++;
            break;
        case 3:
            if (f_DllBattle_0007B274(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

