#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0004C960_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0004C960_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0004C960.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_0004C960.cpp
#include "types.h"
extern "C" bool f_DllBattle_000004E8(void* work, s32 anim);
extern "C" void f_DllBattle_000004E0(void* work, s32 anim);
extern "C" void f_DllBattle_00000500(void* work, s32 anim, u32 value);
extern "C" void f_DllBattle_000004D0(void* work, s32 anim, u32 value);
extern "C" void f_DllBattle_000004D8(void* work, s32 anim, f32 frame);
struct Unk_DllBattle_Convention {
    virtual void v0();
    u8 unk_4[0x14];
    void* work;
    u8 unk_1C[0xA4];
    u8 ready;
    s32 wait;
    u32 state;
    u32 time;
    u8 unk_D0[0x4];
    s32 anim;
    s32 nextAnim;
    u8 changing;
};

#endif
