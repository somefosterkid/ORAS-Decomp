#ifndef INCLUDE_DLLBATTLE_UPSTREAM_COMMANDSTHINGS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_COMMANDSTHINGS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/CommandsThings.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/SceneCommands.h"

// Commands for the things of a slot: place, size, shape and what they do (guesses).

struct Unk_DllBattle_Swing_CommandsThings {
    u8 unk_0[0x40];
    u32 kind;
    s32 a;
    Vec3 at;
    s32 x;
    f32 y;
    f32 z;
    u32 kind2;
    s32 b;
    Vec3 to;
    u8 unk_74[0xC];
    bool on;
    f32 rate;
    void Start(s32 v, const Vec3& w, const f32& p, const f32& q) {
        kind = 1;
        a = v;
        at = w;
        y = p;
        z = q;
    }
    void Roll(const Vec3& w, const s32& v, const f32& p, const f32& q) {
        kind = 3;
        at = w;
        x = v;
        y = p;
        z = q;
    }
};

struct Unk_DllBattle_Swinger_CommandsThings {
    u8 unk_0[0xCC];
    Unk_DllBattle_Swing_CommandsThings swing;
};

struct Unk_DllBattle_Shake_CommandsThings {
    f32 x;
    bool on;
    s32 y;
    s32 z;
    f32 w;
};

struct Unk_DllBattle_Shaker {
    u8 unk_0[0x228];
    Unk_DllBattle_Shake_CommandsThings shake;
};

#endif
