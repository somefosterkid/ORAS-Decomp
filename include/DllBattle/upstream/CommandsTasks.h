#ifndef INCLUDE_DLLBATTLE_UPSTREAM_COMMANDSTASKS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_COMMANDSTASKS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/CommandsTasks.cpp: the classes of that file; names are guesses
#include "DllBattle/upstream/SceneCommands.h"

struct Unk_DllBattle_Shake {
    Unk_Game* game;
    Unk_Tasks* tasks;
    Unk_Actor* actor;
    s32 a;
    s32 b;
    s8 c;
    s8 d;
    u8 unk_16[2];
    s32 step;
};

struct Unk_DllBattle_Rise {
    Unk_Tasks* tasks;
    Unk_Actor* actor;
    f32 y;
    f32 speed;
    f32 end;
    f32 more;
};

#endif
