//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0006DBB8.cpp
// file: src/main/unsorted/f_DllBattle_0006DBB8__DllBattle_0x0006DBB8.cpp
#include "types.h"
#include "DllBattle/upstream/f_DllBattle_0006DBB8_classes.h"

//! DllBattle:0x0006DBB8 f_DllBattle_0006DBB8
extern "C" {
u32 f_DllBattle_00071F78(void* queue, u8 kind, ...);
u32 f_DllBattle_0007A934(Unk_Mon* mon, u32 value);
}
static u8 Find(const Unk_DllBattle_Btl_Setup_f_DllBattle_0006DBB8* setup, u32 who, u8 nth) {
    const u8 none = 10;
    for (u8 i = 0; i < 10; i++) {
        if (setup->owners[i] == who) {
            if (nth == 0) {
                return i;
            }
            nth--;
        }
    }
    return none;
}

static void SetBit(u8* bits, u32 at) {
    u8 bit;
    u8 byte = at >> 3;
    bit = at & 7;
    bits[byte] |= 1 << bit;
}

static void Mark(Unk_Mon* mon, u8 at) { SetBit(mon->flags, at); }

static void See(Unk_Mon* const& mon) { if (f_DllBattle_0007A934(mon, 13) != 0) { Mark(mon, 12); } }

static void SwapMons(Unk_DllBattle_Btl_Party_f_DllBattle_0006DBB8* party, u8 first, u8 second) {
    if (first >= party->count) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (second >= party->count) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    Unk_Mon* mon = party->mons[first];
    party->mons[first] = party->mons[second];
    party->mons[second] = mon;
}

extern "C" void f_DllBattle_0006DBB8(Unk_Self* self, u8 who, u8 first, u8 second, bool quiet) {
    Unk_DllBattle_Btl_Party_f_DllBattle_0006DBB8* party = self->parties->Get(who);
    const Unk_DllBattle_Btl_Setup_f_DllBattle_0006DBB8* setup = self->setup;
    u8 from = Find(setup, who, first);
    u8 to = Find(setup, who, second);
    self->order.Swap(from, to);
    SwapMons(party, first, second);
    if (!quiet) {
        void* queue = self->queue; f_DllBattle_00071F78(queue, 0x4c, who, from, to);
        Unk_Mon* a = party->Get(first);
        Unk_Mon* b = party->Get(second);
See(a);
See(b);
    }
}

