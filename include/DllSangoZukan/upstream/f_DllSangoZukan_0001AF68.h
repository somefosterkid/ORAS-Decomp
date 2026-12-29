#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0001AF68_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0001AF68_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0001AF68.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllSangoZukan_0001AF68__DllSangoZukan_0x0001AF68.cpp
#include "types.h"
#include "Unk_SaveBlock.h"
// Leaves a page of the Pokedex. All names are guesses.
struct Z_Entry {
    u16 number;
    u16 unk_2;
};
struct Z_Entries {
    u8 pad_0[0xC];
    u32 first;
    u32 second;
    u8 pad_14[8];
    Z_Entry rows[0x2DA];
    s16 at;
    u16 Current() const { return rows[at].number; }
};
struct Z_Game_f_DllSangoZukan_0001AF68 {
    Unk_SaveBlock* save;
};
struct Z_Owner {
    u8 pad_0[0x10];
    Z_Game_f_DllSangoZukan_0001AF68* game;
    u8 pad_14[0x2C];
    void* list;
    u8 pad_44[8];
    Z_Entries entries;
};
struct Z_Page {
    u8 pad_0[0x284];
    Z_Owner* owner;
    u8 pad_288[0x20];
    void* window;
    u8 pad_2AC[0x47];
    s8 mode;
    u8 pad_2F4[0x14];
    u32 state;
    u32 step;
    u32 count;
    u32 first;
    u32 second;
    void SetState(u8 next) {
        state = next;
        step = 0;
        count = 0;
    }
};

#endif
