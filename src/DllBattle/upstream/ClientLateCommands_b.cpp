// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/ClientLateCommands.cpp
#include "DllBattle/upstream/BattleCommander.h"
#include "DllBattle/upstream/ClientLateCommands.h"

extern "C" {
extern const u16 data_DllBattle_000DC636[];
void f_DllBattle_0002AFB0(Unk_DllBattle_PokeParam*, Unk_DllBattle_PokeMove*, u32, u32, u32);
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

static Unk_DllBattle_PokeParam* Get(Btl_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

//! DllBattle:0x0000FDB4 f_DllBattle_0000FDB4
extern "C" bool f_DllBattle_0000FDB4(Unk_Commander* me, u32* step, const u32* args) {
    Unk_DllBattle_PokeParam* pokemon = Get(me->field, args[0]);
    u16 move = args[4];
    u8 slot = args[1];
    u8 points = args[2];
    bool own = args[3] != 0;
    f_DllBattle_0002AFB0(pokemon, &pokemon->m_116[slot], move, points, own);
    return true;
}
