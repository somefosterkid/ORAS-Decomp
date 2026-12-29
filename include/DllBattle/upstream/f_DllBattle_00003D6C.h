#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00003D6C_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00003D6C_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00003D6C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app7capture9InitScene20f_DllBattle_00003D6CEv.cpp
#include "types.h"
#include "DllBattle/upstream/f_DllBattle_00003B24.h"

// capture::InitScene's step: makes the capture demo's viewer, waits for it and moves on to the main scene.
// The classes have the game's names where the game gives them; fields and other names are guesses.

extern "C" {
bool f_DllBattle_00000230();
void f_DllBattle_0007C6A0(void* view, u32 kind);
bool f_DllBattle_0007C68C(void* view);
void f_DllBattle_0007C5F0(void* view, bool on, u32 kind);
void f_DllBattle_0007C200(void* view);
}

// btl::BattleViewSystem, named by the address of its constructor

#endif
