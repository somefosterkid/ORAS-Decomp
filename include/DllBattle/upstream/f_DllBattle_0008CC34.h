#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0008CC34_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0008CC34_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0008CC34.cpp: the classes of that file; names are guesses
#include "DllBattle/upstream/SceneCommands.h"

struct Unk_DllBattle_Swing {
    u8 unk_0[0x60];
    u32 kind2;
    s32 b;
    Vec3 to;
    u8 unk_74[0xC];
    bool on;
    f32 rate;
    void Turn(const s32& v, const Vec3& w, const s32& o, const f32& p) {
        kind2 = 1;
        b = v;
        to = w;
        on = o != 0;
        rate = p;
    }
};

struct Unk_DllBattle_Swinger {
    u8 unk_0[0xCC];
    Unk_DllBattle_Swing swing;
};

#endif
