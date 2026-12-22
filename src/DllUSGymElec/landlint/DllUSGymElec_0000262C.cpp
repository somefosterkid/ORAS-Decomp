//! DllUSGymElec:0x0000262C sub_DllUSGymElec_0000262C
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
extern "C" void sub_DllUSGymElec_0000262C(Gym *self) {
    u8 *flags = self->m_8->m_60->m_1c->m_gameData->m_13140;
    if (sub_DllUSGymElec_0000019C(flags, 0x8a)) {
        Unk_DllUSGymElec_SetVisible(self, 4, false);
        Unk_DllUSGymElec_SetVisible(self, 1, true);
        Unk_DllUSGymElec_SetVisible(self, 31, false);
        Unk_DllUSGymElec_SetVisible(self, 30, true);
        sub_DllUSGymElec_00002B84(self, 1);
    } else {
        Unk_DllUSGymElec_SetVisible(self, 4, true);
        Unk_DllUSGymElec_SetVisible(self, 1, false);
        Unk_DllUSGymElec_SetVisible(self, 31, true);
        Unk_DllUSGymElec_SetVisible(self, 30, false);
        sub_DllUSGymElec_00002C84(self, 1);
    }
    if (sub_DllUSGymElec_0000019C(flags, 0x8c)) {
        Unk_DllUSGymElec_SetVisible(self, 16, false);
        Unk_DllUSGymElec_SetVisible(self, 13, true);
        Unk_DllUSGymElec_SetVisible(self, 33, false);
        Unk_DllUSGymElec_SetVisible(self, 32, true);
        sub_DllUSGymElec_00002A24(self, 1);
    } else {
        Unk_DllUSGymElec_SetVisible(self, 16, true);
        Unk_DllUSGymElec_SetVisible(self, 13, false);
        Unk_DllUSGymElec_SetVisible(self, 33, true);
        Unk_DllUSGymElec_SetVisible(self, 32, false);
        sub_DllUSGymElec_000028C4(self, 1);
    }
}
