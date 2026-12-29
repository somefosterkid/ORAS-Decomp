#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0006DBB8_CLASSES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0006DBB8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBattle_0006DBB8.cpp; names are guesses
#include "types.h"

// Swaps two pokemon of one player's party. Struct names are guesses.
struct Unk_Mon {
    u8 pad_0[0x166]; u8 flags[3]; };

struct Unk_DllBattle_Btl_Party_f_DllBattle_0006DBB8 {
    Unk_Mon* mons[6];
    u8 count;
    Unk_Mon* Get(u8 at) const {
        if (at < count) {
            return mons[at];
        }
        return 0;
    }
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
}
struct Unk_Parties {
    u32 unk_0;
    Unk_DllBattle_Btl_Party_f_DllBattle_0006DBB8 parties[4];
    Unk_DllBattle_Btl_Party_f_DllBattle_0006DBB8* Get(u8 who) {
        if (who >= 4) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return &parties[who];
    }
};

struct Unk_DllBattle_Btl_Setup_f_DllBattle_0006DBB8 {
    u8 pad_0[0x7ec];
    u8 owners[10];
};

struct Unk_Slot { u8 a; u8 b; u8 place; };

static void Exchange(Unk_Slot& a, Unk_Slot& b) {
    Unk_Slot kept = a;
    a = b;
    b = kept;
}

struct Unk_Places {
    u8* memory;
    u32 count;
    u8 own[4];
    u8& At(u32 at) { return memory != 0 && at < count ? memory[at] : own[0]; }
};

struct Unk_DllBattle_Btl_Order_f_DllBattle_0006DBB8 {
    Unk_Slot slots[18];
    Unk_Places places;
    void Put(const Unk_Slot& slot, u32 value) { if (slot.place != 0x1f) { places.At(slot.place) = value; } }
    void Swap(u8 first, u8 second) {
        Unk_Slot& a = slots[first];
        Exchange(a, slots[second]);
        Unk_Slot& b = slots[second];
        Put(a, first);
        Put(b, second);
    }
};

struct Unk_Self {
    u32 unk_0;
    Unk_DllBattle_Btl_Setup_f_DllBattle_0006DBB8* setup;
    Unk_Parties* parties;
    void* queue;
    u8 pad_10[0x11fc];
    Unk_DllBattle_Btl_Order_f_DllBattle_0006DBB8 order;
};


#endif
