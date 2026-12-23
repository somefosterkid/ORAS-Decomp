//! DllUSGymElec:0x00003C28 sub_DllUSGymElec_00003C28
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
extern "C" s32 sub_DllUSGymElec_00003C28(Gym *self, s32 mode) {
    u8 *flags = self->m_8->m_60->m_1c->m_gameData->m_13140;
    switch (mode) {
    case 1:
        if (sub_DllUSGymElec_0000019C(flags, 0x8c)) {
            if (sub_DllUSGymElec_00002130(self, 0xe)) {
                Unk_DllUSGymElec_SetVisible(self, 14, false);
                return 1;
            }
        } else {
            if (sub_DllUSGymElec_00002130(self, 0x11)) {
                Unk_DllUSGymElec_SetVisible(self, 17, false);
                return 1;
            }
        }
        break;
    case 2:
        if (sub_DllUSGymElec_0000019C(flags, 0x8d)) {
            if (sub_DllUSGymElec_00002130(self, 0x17) && sub_DllUSGymElec_00002130(self, 0x1d)) {
                Unk_DllUSGymElec_SetVisible(self, 23, false);
                Unk_DllUSGymElec_SetVisible(self, 29, false);
                return 1;
            }
        } else {
            if (sub_DllUSGymElec_00002130(self, 0x14) && sub_DllUSGymElec_00002130(self, 0x1a)) {
                Unk_DllUSGymElec_SetVisible(self, 20, false);
                Unk_DllUSGymElec_SetVisible(self, 26, false);
                return 1;
            }
        }
        break;
    }
    return 0;
}
