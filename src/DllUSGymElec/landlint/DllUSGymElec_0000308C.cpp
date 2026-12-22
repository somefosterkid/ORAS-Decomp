//! DllUSGymElec:0x0000308C sub_DllUSGymElec_0000308C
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
extern "C" void sub_DllUSGymElec_0000308C(Gym *self, s32 mode) {
    u8 *flags = self->m_8->m_60->m_1c->m_gameData->m_13140;
    sub_DllUSGymElec_000001DC(0xA0166, 0, -1, 0);
    switch (mode) {
    case 1:
        if (sub_DllUSGymElec_0000019C(flags, 0x8a)) {
            Unk_DllUSGymElec_SetVisible(self, 1, false);
            Unk_DllUSGymElec_SetVisible(self, 2, true);
            sub_DllUSGymElec_00002294(self, 2, 0);
        } else {
            Unk_DllUSGymElec_SetVisible(self, 4, false);
            Unk_DllUSGymElec_SetVisible(self, 5, true);
            sub_DllUSGymElec_00002294(self, 5, 0);
        }
        break;
    case 2:
        if (sub_DllUSGymElec_0000019C(flags, 0x8b)) {
            Unk_DllUSGymElec_SetVisible(self, 7, false);
            Unk_DllUSGymElec_SetVisible(self, 8, true);
            sub_DllUSGymElec_00002294(self, 8, 0);
        } else {
            Unk_DllUSGymElec_SetVisible(self, 10, false);
            Unk_DllUSGymElec_SetVisible(self, 11, true);
            sub_DllUSGymElec_00002294(self, 11, 0);
            Unk_DllUSGymElec_SetVisible(self, 34, true);
            Unk_DllUSGymElec_SetVisible(self, 35, false);
        }
        break;
    }
}
