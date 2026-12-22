//! DllUSGymElec:0x00003554 sub_DllUSGymElec_00003554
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
extern "C" s32 sub_DllUSGymElec_00003554(Gym *self, s32 mode) {
    u8 *flags = self->m_8->m_60->m_1c->m_gameData->m_13140;
    switch (mode) {
    case 1:
        if (sub_DllUSGymElec_0000019C(flags, 0x8a)) {
            if (sub_DllUSGymElec_00002130(self, 3)) {
                Unk_DllUSGymElec_SetVisible(self, 3, false);
                Unk_DllUSGymElec_SetVisible(self, 4, true);
                sub_DllUSGymElec_00002294(self, 4, 1);
                sub_DllUSGymElec_000001EC(flags, 0x8a);
                return 1;
            }
        } else {
            if (sub_DllUSGymElec_00002130(self, 0)) {
                Unk_DllUSGymElec_SetVisible(self, 0, false);
                Unk_DllUSGymElec_SetVisible(self, 1, true);
                sub_DllUSGymElec_00002294(self, 1, 1);
                sub_DllUSGymElec_000001E4(flags, 0x8a);
                return 1;
            }
        }
        break;
    case 2:
        if (sub_DllUSGymElec_0000019C(flags, 0x8b)) {
            if (sub_DllUSGymElec_00002130(self, 9)) {
                Unk_DllUSGymElec_SetVisible(self, 9, false);
                Unk_DllUSGymElec_SetVisible(self, 10, true);
                sub_DllUSGymElec_00002294(self, 0xa, 1);
                sub_DllUSGymElec_000001EC(flags, 0x8b);
                return 1;
            }
        } else {
            if (sub_DllUSGymElec_00002130(self, 6)) {
                Unk_DllUSGymElec_SetVisible(self, 6, false);
                Unk_DllUSGymElec_SetVisible(self, 7, true);
                sub_DllUSGymElec_00002294(self, 7, 1);
                sub_DllUSGymElec_000001E4(flags, 0x8b);
                return 1;
            }
        }
        break;
    }
    return 0;
}
