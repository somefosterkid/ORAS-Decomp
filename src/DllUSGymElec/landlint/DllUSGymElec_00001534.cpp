//! DllUSGymElec:0x00001534 sub_DllUSGymElec_00001534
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
extern "C" void sub_DllUSGymElec_00001534(Gym *self, s32 mode) {
    u8 *flags = self->m_8->m_60->m_1c->m_gameData->m_13140;
    sub_DllUSGymElec_000001DC(0xa0165, 0, -1, 0);
    switch (mode) {
    case 1:
    if (sub_DllUSGymElec_0000019C(flags, 0x8a)) {
        Unk_DllUSGymElec_SetVisible(self, 31, true);
        Unk_DllUSGymElec_SetVisible(self, 30, false);
    } else {
        Unk_DllUSGymElec_SetVisible(self, 31, false);
        Unk_DllUSGymElec_SetVisible(self, 30, true);
    }
        break;
    case 2:
    if (sub_DllUSGymElec_0000019C(flags, 0x8b)) {
        Unk_DllUSGymElec_SetVisible(self, 35, true);
        Unk_DllUSGymElec_SetVisible(self, 34, false);
    } else {
        Unk_DllUSGymElec_SetVisible(self, 35, false);
        Unk_DllUSGymElec_SetVisible(self, 34, true);
    }
        break;
    }
}
