//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventSlopeSlip/unsorted/f_DllFieldEventSlopeSlip_00000924.cpp
// file: src/main/unsorted/f_DllFieldEventSlopeSlip_00000924__DllFieldEventSlopeSlip_0x00000924.cpp
// Names of fields and structures in this file are guesses.
#include "types.h"
#include "DllFieldEventSlopeSlip/upstream/f_DllFieldEventSlopeSlip_00000924_classes.h"

//! DllFieldEventSlopeSlip:0x00000924 f_DllFieldEventSlopeSlip_00000924
extern "C" {
u32 f_DllFieldEventSlopeSlip_000001C8(void* player);
u32 f_DllFieldEventSlopeSlip_000001D0(void* player);
u32 f_DllFieldEventSlopeSlip_00000188(void* player);
u32 f_DllFieldEventSlopeSlip_000001D8(u32 attribute);
u32 f_DllFieldEventSlopeSlip_00000248(u32 attribute);
void f_DllFieldEventSlopeSlip_00000200(u32, u32, u32);
void f_DllFieldEventSlopeSlip_00000198(u32 sound, u32 a1, s32 a2);
void f_DllFieldEventSlopeSlip_000001F0(void* player, Unk_SlipMove* moves, u32 count);
void f_DllFieldEventSlopeSlip_000001E8(u32 sound, u32 a1, s32 a2, u32 a3);
void f_DllFieldEventSlopeSlip_000001F8(void* player, u32 a1, u32 a2);
}
extern "C" u32 f_DllFieldEventSlopeSlip_00000924(Unk_SlipEvent* self) {
    if (f_DllFieldEventSlopeSlip_000001C8(self->unk_20) && f_DllFieldEventSlopeSlip_000001D0(self->unk_20)) {
        switch (self->unk_18) {
        case 0:
            self->unk_18 = 1;
        case 1: {
            u32 attribute = f_DllFieldEventSlopeSlip_00000188(self->unk_20);
            if (!f_DllFieldEventSlopeSlip_000001D8(attribute) && f_DllFieldEventSlopeSlip_00000248(attribute) == 9) {
                f_DllFieldEventSlopeSlip_00000198(0xA0061, 0, -1);
                self->unk_24.unk_0 = 0x99;
                self->unk_24.unk_2 = self->unk_28;
                self->unk_24.unk_3 = 1;
                f_DllFieldEventSlopeSlip_000001F0(self->unk_20, &self->unk_24, 1);
                ++self->unk_18;
                break;
            }
            if (self->unk_30 > 0x28) {
                f_DllFieldEventSlopeSlip_00000200(0, 0, 0);
                ++self->unk_18;
                break;
            }
            if (self->unk_30 <= 0) {
                f_DllFieldEventSlopeSlip_000001E8(0xA0061, 0, -1, 0);
            }
            self->unk_24.unk_0 = 0x9e;
            self->unk_24.unk_3 = 1;
            self->unk_24.unk_2 = self->unk_28;
            f_DllFieldEventSlopeSlip_000001F0(self->unk_20, &self->unk_24, 1);
            s32 time = self->unk_30;
            u8 dust = self->unk_34;
            self->unk_30 = time + 1;
            if (dust) {
                f_DllFieldEventSlopeSlip_000001F8(self->unk_20, 0xe, 4);
            }
            break;
        }
        case 2:
            self->unk_18 = 3;
        case 3:
            return 1;
        }
    }
    return 0;
}

