#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLECLIENTS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLECLIENTS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleClients.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllBattle_Say;
struct Btl_Client_BattleClients;
struct Unk_DllBattle_View;
struct Unk_DllBattle_Battle;
typedef bool (Btl_Client_BattleClients::*Unk_Step)();

struct Unk_DllBattle_Say {
    u32 a;
    u8 b;
    u8 c;
    u8 d;
    u8 e;
};

struct Btl_Client_BattleClients {
    u8 unk_0[0x30];
    Unk_Step step;
    Unk_DllBattle_Say said;
    u8 unk_40[0x5F];
    u8 flags;
};

struct Unk_DllBattle_View {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
};

struct Unk_DllBattle_Battle {
    u8 unk_0[0x14];
    Unk_DllBattle_View* view;
    u8 unk_18[0x7B8];
    Unk_DllBattle_Say said;
    u8 unk_7D8[0x44];
    u8 flags;
    u8 unk_81D[0xB];
    Btl_Client_BattleClients* clients[4];
};

#endif
