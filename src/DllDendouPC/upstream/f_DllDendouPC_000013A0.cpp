// from lovinitvernon/oras-decomp (CC0), src/DllDendouPC/unsorted/f_DllDendouPC_000013A0.cpp
// file: src/main/unsorted/f_DllDendouPC_000013A0__DllDendouPC_0x000013A0.cpp
// Class names are the game's; every other name is a guess.
#include <string.h>
#include "types.h"
#include "DllDendouPC/upstream/f_DllDendouPC_000013A0_classes.h"

//! DllDendouPC:0x000013A0 f_DllDendouPC_000013A0
extern "C" {
void f_DllDendouPC_000002E8(Unk_Layout*, u32, u32);
void f_DllDendouPC_00000270(Unk_Layout*, u32, u32, u32, u32);
void f_DllDendouPC_000002F0(Unk_Layout*, u32, u32, u32, u32);
void f_DllDendouPC_00000198(Unk_Layout*, u32, u32, u32);
void f_DllDendouPC_00000268(Unk_Layout*, u32, u32, u32, u32, u32);
void f_DllDendouPC_000002F8(Unk_Layout*, u32, u32, const u16*);
void f_DllDendouPC_00000300(Unk_Layout*, u32, u32);
void f_DllDendouPC_00000308(Unk_Layout*, u32, u32, u32);
}
static void ShowGender(Unk_HallPage* me, const Unk_Winner* winner) {
    if (winner->number != 0x1D && winner->number != 0x20) {
        if (winner->gender != 0) {
            if (winner->gender == 1) {
                f_DllDendouPC_000002F0(me->layout, 1, 0x21, 6, 0);
                f_DllDendouPC_00000198(me->layout, 1, 0x21, 1);
                return;
            }
        } else {
            f_DllDendouPC_000002F0(me->layout, 1, 0x21, 5, 0);
            f_DllDendouPC_00000198(me->layout, 1, 0x21, 1);
            return;
        }
    }
    f_DllDendouPC_00000198(me->layout, 1, 0x21, 0);
}

extern "C" void f_DllDendouPC_000013A0(Unk_HallPage* me, const Unk_Winner* winner) {
    f_DllDendouPC_000002E8(me->layout, 0, winner->number);
    f_DllDendouPC_00000270(me->layout, 1, 0x1F, 4, 0);
    ShowGender(me, winner);
    f_DllDendouPC_00000268(me->layout, 0, winner->level, 3, 0, 1);
    f_DllDendouPC_00000270(me->layout, 1, 0x23, 8, 0);
    {  // needed for the match
        u16 text[13];
        memcpy(text, winner->name, 24);
        text[12] = 0;
        f_DllDendouPC_000002F8(me->layout, 1, 0x27, text);
    }
    {  // needed for the match
        u16 text[13];
        memcpy(text, winner->owner, 24);
        text[12] = 0;
        f_DllDendouPC_000002F8(me->layout, 1, 0x2B, text);
    }
    f_DllDendouPC_00000300(me->layout, 0, winner->moves[0]);
    f_DllDendouPC_00000270(me->layout, 1, 0x2D, 11, 0);
    f_DllDendouPC_00000300(me->layout, 0, winner->moves[1]);
    f_DllDendouPC_00000270(me->layout, 1, 0x2F, 12, 0);
    f_DllDendouPC_00000300(me->layout, 0, winner->moves[2]);
    f_DllDendouPC_00000270(me->layout, 1, 0x31, 13, 0);
    f_DllDendouPC_00000300(me->layout, 0, winner->moves[3]);
    f_DllDendouPC_00000270(me->layout, 1, 0x33, 14, 0);
    f_DllDendouPC_00000308(me->layout, 0, winner->item, 1);
    f_DllDendouPC_00000270(me->layout, 1, 0x35, 15, 0);
}

