#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0006BA9C_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0006BA9C_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0006BA9C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_0006BA9C__DllBattle_0x0006BA9C.cpp
#include "types.h"
// Swaps the pokemon in front of two partners. Names are guesses.
struct Unk_DllBattle_Mon_f_DllBattle_0006BA9C { void* data; u8 pad_4[0x15]; u8 place; };
struct Btl_Party_f_DllBattle_0006BA9C { Unk_DllBattle_Mon_f_DllBattle_0006BA9C* mons[6]; u8 count; };
extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_00079794(const Btl_Party_f_DllBattle_0006BA9C*);
u32 f_DllBattle_00000828(void*, u32);
u32 f_DllBattle_0007A934(Unk_DllBattle_Mon_f_DllBattle_0006BA9C*, u32);
u8 f_DllBattle_00072018(void*, u8);
u8 f_DllBattle_00077F28(void*, u8);
u32 f_DllBattle_00071F78(void* queue, u8 kind, ...);
void f_DllBattle_0006DBB8(void*, u8, u8, u8, bool);
void f_DllBattle_0006DAA8(void*, u8, u8, u8);
}
struct Unk_DllBattle_Parties_f_DllBattle_0006BA9C {
    u32 unk_0;
    Btl_Party_f_DllBattle_0006BA9C parties[4];
    Btl_Party_f_DllBattle_0006BA9C* Get(u8 who) {
        if (who >= 4) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return &parties[who];
    }
};
struct Btl_Rule_f_DllBattle_0006BA9C { u8 unk_0; u8 kind; };
struct Btl_Setup_f_DllBattle_0006BA9C { u8 pad_0[0x10]; Btl_Rule_f_DllBattle_0006BA9C* rule; u8 pad_14[0x801]; u8 who; };
struct Unk_DllBattle_Self {
    u32 unk_0;
    Btl_Setup_f_DllBattle_0006BA9C* setup;
    Unk_DllBattle_Parties_f_DllBattle_0006BA9C* parties;
    void* queue;
    u8 pad_10[0x11fc];
    u8 order[4];
};

#endif
