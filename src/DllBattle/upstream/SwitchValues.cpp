// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SwitchValues.cpp
#include "types.h"
#include "DllBattle/upstream/SwitchValues.h"

// Small functions that choose by one `switch`. All names are guesses.

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_00001D68(void*);
u32 f_DllBattle_00071668(u32);
u32 f_DllBattle_0004FD94(u32);
void f_DllBattle_0006B618(u32, u32);
void f_DllBattle_0004FE34(u32, u32);
}

//! DllBattle:0x000778FC f_DllBattle_000778FC
extern "C" void f_DllBattle_000778FC(Unk_DllBattle_Ranks* object, u32 kind, u32 value) {
    s8* rank;
    switch (kind) {
    case 1:
        rank = &object->ranks[0];
        break;
    case 2:
        rank = &object->ranks[1];
        break;
    case 3:
        rank = &object->ranks[2];
        break;
    case 4:
        rank = &object->ranks[3];
        break;
    case 5:
        rank = &object->ranks[4];
        break;
    case 6:
        rank = &object->ranks[5];
        break;
    case 7:
        rank = &object->ranks[6];
        break;
    case 0:
        default:
        f_DllBattle_000003A8(0, 0, 0);
        return;
    }
    if (value <= 12) {
        *rank = value;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}
