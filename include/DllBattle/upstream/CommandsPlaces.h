#ifndef INCLUDE_DLLBATTLE_UPSTREAM_COMMANDSPLACES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_COMMANDSPLACES_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/CommandsPlaces.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/SceneCommands.h"

// Commands of the battle scene that move models to their places or by a distance, and show those left over (guesses).

struct Unk_DllBattle_Shown_CommandsPlaces {
    u8 unk_0[0x2C8];
    s32 count;  // how many models there are
    u8 unk_2CC[0x465];
    s8 flip;
};

struct Unk_DllBattle_Pokemon {
    u8 unk_0[0x153];
    u8 form;
};

struct Unk_DllBattle_Team {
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
    virtual void v38();
    virtual void v3C();
    virtual Unk_DllBattle_Pokemon* v40(u32 a);
};

struct Unk_DllBattle_FormActor {
    u8 unk_0[0xB8];
    Unk_DllBattle_Team* team;
    u32 id;
    u8 unk_C0[0xA4];
    void* node;
    u8 unk_168[8];
    u16 species;
    u16 form;
};

#endif
