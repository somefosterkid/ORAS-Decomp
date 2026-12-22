//! DllUSGymElec:0x000037BC sub_DllUSGymElec_000037BC
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
typedef Unk_DllUSGymElec_vtable_00005198 Gym;
extern "C" u32 sub_DllUSGymElec_0000019C(u8 *flags, u32 id);
extern "C" void sub_DllUSGymElec_000001DC(u32 id, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllUSGymElec_000001AC(u32 id, s32 a1);
extern "C" void sub_DllUSGymElec_00001894(Gym *self);
extern "C" void sub_DllUSGymElec_0000262C(Gym *self);
extern "C" void sub_DllUSGymElec_000028C4(Gym *self, s32 n);
extern "C" void sub_DllUSGymElec_00002A24(Gym *self, s32 n);
extern "C" void sub_DllUSGymElec_00002B84(Gym *self, s32 n);
extern "C" void sub_DllUSGymElec_00002C84(Gym *self, s32 n);
extern "C" void sub_DllUSGymElec_000001E4(u8 *flags, u32 id);
extern "C" void sub_DllUSGymElec_000001EC(u8 *flags, u32 id);
extern "C" void sub_DllUSGymElec_00002294(Gym *self, s32 a1, s32 a2);
extern "C" s32 sub_DllUSGymElec_00002130(Gym *self, s32 a1);
extern "C" s32 sub_DllUSGymElec_000037BC(Gym *self, s32 mode) {
    u8 *flags = self->m_8->m_60->m_1c->m_gameData->m_13140;
    switch (mode) {
    case 1:
        if (sub_DllUSGymElec_0000019C(flags, 0x8c)) {
            if (sub_DllUSGymElec_00002130(self, 0xf)) {
                Unk_DllUSGymElec_SetVisible(self, 15, false);
                Unk_DllUSGymElec_SetVisible(self, 16, true);
                sub_DllUSGymElec_00002294(self, 0x10, 1);
                sub_DllUSGymElec_000001EC(flags, 0x8c);
                return 1;
            }
        } else {
            if (sub_DllUSGymElec_00002130(self, 0xc)) {
                Unk_DllUSGymElec_SetVisible(self, 12, false);
                Unk_DllUSGymElec_SetVisible(self, 13, true);
                sub_DllUSGymElec_00002294(self, 0xd, 1);
                sub_DllUSGymElec_000001E4(flags, 0x8c);
                return 1;
            }
        }
        break;
    case 2:
        if (sub_DllUSGymElec_0000019C(flags, 0x8d)) {
            if (sub_DllUSGymElec_00002130(self, 0x12) && sub_DllUSGymElec_00002130(self, 0x18)) {
                Unk_DllUSGymElec_SetVisible(self, 18, false);
                Unk_DllUSGymElec_SetVisible(self, 24, false);
                Unk_DllUSGymElec_SetVisible(self, 19, true);
                Unk_DllUSGymElec_SetVisible(self, 25, true);
                sub_DllUSGymElec_00002294(self, 0x13, 1);
                sub_DllUSGymElec_00002294(self, 0x19, 1);
                sub_DllUSGymElec_000001EC(flags, 0x8d);
                return 1;
            }
        } else {
            if (sub_DllUSGymElec_00002130(self, 0x15) && sub_DllUSGymElec_00002130(self, 0x1b)) {
                Unk_DllUSGymElec_SetVisible(self, 21, false);
                Unk_DllUSGymElec_SetVisible(self, 27, false);
                Unk_DllUSGymElec_SetVisible(self, 22, true);
                Unk_DllUSGymElec_SetVisible(self, 28, true);
                sub_DllUSGymElec_00002294(self, 0x16, 1);
                sub_DllUSGymElec_00002294(self, 0x1c, 1);
                sub_DllUSGymElec_000001E4(flags, 0x8d);
                return 1;
            }
        }
        break;
    }
    return 0;
}
