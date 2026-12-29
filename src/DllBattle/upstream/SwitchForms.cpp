// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SwitchForms.cpp
#include "types.h"
#include "DllBattle/upstream/SwitchForms.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_0003EE2C(void*, u32);
bool f_DllBattle_00045784(void*);
void f_DllBattle_00051104(void*);
void f_DllBattle_000788E8(void*, u32, u32);
bool f_DllBattle_0007B274(void*);
}

extern "C" {
u8 f_DllBattle_0008A32C(Unk_DllBattle_FighterSlot*);
void f_DllBattle_00064200(void*, u32, u32, u32);
}

//! DllBattle:0x000464D8 f_DllBattle_000464D8
extern "C" void f_DllBattle_000464D8(Unk_DllBattle_Fighter* fighter) {
    u32 motion = 1;
    u32 kind = fighter->unk_C->unk_10->unk_38;
    if (kind != 0) {
        switch (kind) {
        case 1:
            break;
        case 2:
            motion = 2;
            break;
        case 3:
            motion = 3;
            break;
        case 4:
            motion = 4;
            break;
        case 5:
            motion = 5;
            break;
        case 6:
            motion = 6;
            break;
        case 7:
            motion = 7;
            break;
        case 8:
            motion = 0x105;
            break;
        case 9:
            motion = 0x106;
            break;
        case 10:
            motion = 0x107;
            break;
        case 11:
            motion = 0x108;
            break;
        case 12:
            motion = 0x109;
            break;
        }
    } else if (fighter->HasState(0x8000)) {
        motion = 5;
    } else if (fighter->HasState(0x200)) {
        motion = 6;
    }
    u8 slot = f_DllBattle_0008A32C(fighter->GetSlot(1));
    void* player = fighter->unk_190->unk_8FC;
    f_DllBattle_00064200(player, motion, 1, slot);
}

extern "C" {
void f_DllBattle_0005D648(void*, void*, u32, u32, u32, u32);
void f_DllBattle_0005E9F0(void*, u16);
void f_DllBattle_000A60CC(void*, u8, u16);
void f_DllBattle_000A6A54(void*, u16, const u32*);
void f_DllBattle_000A6084(void*, u16, const u32*);
void f_DllBattle_000A6BD4(void*, u16, const u32*);
void f_DllBattle_000A6B94(void*, u16, const u32*);
}

extern "C" {
u32 f_DllBattle_0004FEFC(u32);
void f_DllBattle_000511D8(void*, u32);
void f_DllBattle_00051210(void*, u32, u32);
u16 f_DllBattle_00051230(void*, u32);
void* f_DllBattle_00058C4C(void*, u32);
void f_DllBattle_0006D88C(void*, Unk_DllBattle_HitEvent*);
Unk_DllBattle_HitEvent* f_DllBattle_0006FCC0(void*, u32, u32);
u32 f_DllBattle_00071668(u32);
u32 f_DllBattle_00076D1C(u32, u32);
u32 f_DllBattle_00076DB0(void*);
}
