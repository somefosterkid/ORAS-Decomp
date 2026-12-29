//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventPlayer/unsorted/f_DllFieldEventPlayer_000004C4.cpp
// file: src/main/unsorted/f_DllFieldEventPlayer_000004C4__DllFieldEventPlayer_0x000004C4.cpp
#include "types.h"
#include "DllFieldEventPlayer/upstream/f_DllFieldEventPlayer_000004C4.h"
// Names of fields and structures in this file are guesses.

//! DllFieldEventPlayer:0x000004C4 f_DllFieldEventPlayer_000004C4
extern "C" {
u8 f_DllFieldEventPlayer_00000190(void* player);
void f_DllFieldEventPlayer_00000198(Unk_DllFieldEventPlayer_CycleView* view, u32 motion, u32 a2);
void f_DllFieldEventPlayer_000001A0(Unk_DllFieldEventPlayer_CycleView* view);
void f_DllFieldEventPlayer_000001A8(void* player, u32 a1, u32 a2);
void f_DllFieldEventPlayer_000001B0(u32, u32, u32);
void f_DllFieldEventPlayer_000001B8(u32 sound, u32 a1, s32 a2, u32 a3);
void f_DllFieldEventPlayer_000001C0(void* sound);
}
extern "C" bool f_DllFieldEventPlayer_000004C4(Unk_DllFieldEventPlayer_CycleTask* self, Unk_DllFieldEventPlayer_CycleGame* game) {
    void* player = self->unk_1C->unk_C;
    switch (self->unk_18) {
    case 0:
        self->unk_1C->SetForm(f_DllFieldEventPlayer_00000190(player), 0);
        f_DllFieldEventPlayer_00000198(self->unk_1C, 0, 1);
        ++self->unk_18;
        break;
    case 1:
        if (self->unk_1C->unk_24 == 0) {
            f_DllFieldEventPlayer_000001A0(self->unk_1C);
            self->unk_18 = 4;
        }
        break;
    case 2:
        f_DllFieldEventPlayer_00000198(self->unk_1C, 0, 1);
        f_DllFieldEventPlayer_000001A8(player, 0xf8, self->unk_20);
        self->unk_24 = 0;
        ++self->unk_18;
        break;
    case 3:
        ++self->unk_24;
        if (self->unk_1C->unk_24 != 0 || self->unk_24 < 6) {
            break;
        }
        f_DllFieldEventPlayer_000001A0(self->unk_1C);
        self->unk_18 = 4;
    case 4:
        if (self->unk_24 == 0) {
            self->unk_1C->SetForm(0, 0);
        }
        f_DllFieldEventPlayer_00000198(self->unk_1C, self->unk_21, 1);
        switch (self->unk_21) {
        default:
            f_DllFieldEventPlayer_000001B0(0, 0, 0);
        case 1:
            f_DllFieldEventPlayer_000001B8(0xA0018, 0, -1, 0);
            break;
        case 2:
            f_DllFieldEventPlayer_000001B8(0xA002B, 0, -1, 0);
            break;
        }
        f_DllFieldEventPlayer_000001C0(game->unk_1C->unk_24);
        ++self->unk_18;
        break;
    case 5:
        if (self->unk_1C->unk_24 == self->unk_21) {
            f_DllFieldEventPlayer_000001A0(self->unk_1C);
            return true;
        }
        break;
    }
    return false;
}
