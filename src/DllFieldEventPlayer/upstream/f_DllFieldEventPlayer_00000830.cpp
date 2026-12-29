// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventPlayer/unsorted/f_DllFieldEventPlayer_00000830.cpp
// file: src/main/unsorted/f_DllFieldEventPlayer_00000830__DllFieldEventPlayer_0x00000830.cpp
#include "types.h"
#include "DllFieldEventPlayer/upstream/f_DllFieldEventPlayer_00000830.h"
// Names of fields and structures in this file are guesses.

//! DllFieldEventPlayer:0x00000830 f_DllFieldEventPlayer_00000830
extern "C" {
void f_DllFieldEventPlayer_000001E0(void* sound);
u8 f_DllFieldEventPlayer_00000190(void* player);
void f_DllFieldEventPlayer_00000198(Unk_DllFieldEventPlayer_DowsingView* view, u32 motion, u32 a2);
void f_DllFieldEventPlayer_000001A8(void* player, u32 a1, u32 a2);
u32 f_DllFieldEventPlayer_000001F8(void* player);
void f_DllFieldEventPlayer_000001A0(Unk_DllFieldEventPlayer_DowsingView* view);
void f_DllFieldEventPlayer_000001B8(u32 sound, u32 a1, s32 a2, u32 a3);
void f_DllFieldEventPlayer_00000208(void* dowsing);
}
extern "C" bool f_DllFieldEventPlayer_00000830(Unk_DllFieldEventPlayer_DowsingTask* self, Unk_DllFieldEventPlayer_DowsingGame* game) {
    void* player = self->unk_1C->unk_C;
    switch (self->unk_18) {
    case 0:
        f_DllFieldEventPlayer_000001E0(game->unk_1C->unk_24);
        ++self->unk_18;
    case 1:
        self->unk_1C->SetForm(f_DllFieldEventPlayer_00000190(player), 0);
        f_DllFieldEventPlayer_00000198(self->unk_1C, 0, 1);
        f_DllFieldEventPlayer_000001A8(player, 0xf8, self->unk_20);
        ++self->unk_18;
        break;
    case 2:
        if (f_DllFieldEventPlayer_000001F8(player) && self->unk_1C->unk_24 == 0) {
            ++self->unk_18;
        }
        break;
    case 3:
        f_DllFieldEventPlayer_000001A0(self->unk_1C);
        ++self->unk_18;
        break;
    case 4:
        f_DllFieldEventPlayer_000001B8(0xA00B1, 0, -1, 0);
        self->unk_1C->SetForm(f_DllFieldEventPlayer_00000190(player), 0);
        f_DllFieldEventPlayer_00000198(self->unk_1C, 0xb, 1);
        f_DllFieldEventPlayer_00000208(game->unk_48->unk_1D0);
        ++self->unk_18;
        break;
    case 5:
        if (self->unk_1C->unk_24 == 0xb) {
            f_DllFieldEventPlayer_000001A0(self->unk_1C);
            return true;
        }
        break;
    }
    return false;
}
