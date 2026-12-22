//! DllUSGymElec:0x00000678 sub_DllUSGymElec_00000678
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
extern "C" void sub_DllUSGymElec_00000678(Gym *self) {
    u8 *flags = self->m_8->m_60->m_1c->m_gameData->m_13140;
    if (sub_DllUSGymElec_0000019C(flags, 0x90)) {
        for (s32 i = 0; i < 40; i++) {
            Unk_DllUSGymElec_SetVisible(self, i, false);
        }
        Unk_DllUSGymElec_SetVisible(self, 30, true);
        Unk_DllUSGymElec_SetVisible(self, 32, true);
        Unk_DllUSGymElec_SetVisible(self, 34, true);
        Unk_DllUSGymElec_SetVisible(self, 36, true);
        Unk_DllUSGymElec_SetVisible(self, 38, true);
        sub_DllUSGymElec_00001894(self);
        sub_DllUSGymElec_000001AC(0xA013D, 0);
    } else if (sub_DllUSGymElec_0000019C(flags, 0x8f)) {
        if (sub_DllUSGymElec_0000019C(flags, 0x8b)) {
        Unk_DllUSGymElec_SetVisible(self, 10, false);
        Unk_DllUSGymElec_SetVisible(self, 7, true);
        Unk_DllUSGymElec_SetVisible(self, 34, true);
        Unk_DllUSGymElec_SetVisible(self, 35, false);
            sub_DllUSGymElec_00002B84(self, 2);
        } else {
        Unk_DllUSGymElec_SetVisible(self, 10, true);
        Unk_DllUSGymElec_SetVisible(self, 7, false);
        Unk_DllUSGymElec_SetVisible(self, 34, false);
        Unk_DllUSGymElec_SetVisible(self, 35, true);
            sub_DllUSGymElec_00002C84(self, 2);
        }
        if (sub_DllUSGymElec_0000019C(flags, 0x8d)) {
        Unk_DllUSGymElec_SetVisible(self, 22, true);
        Unk_DllUSGymElec_SetVisible(self, 28, true);
        Unk_DllUSGymElec_SetVisible(self, 19, false);
        Unk_DllUSGymElec_SetVisible(self, 25, false);
        Unk_DllUSGymElec_SetVisible(self, 37, true);
        Unk_DllUSGymElec_SetVisible(self, 39, true);
        Unk_DllUSGymElec_SetVisible(self, 36, false);
        Unk_DllUSGymElec_SetVisible(self, 38, false);
            sub_DllUSGymElec_000028C4(self, 2);
        } else {
        Unk_DllUSGymElec_SetVisible(self, 22, false);
        Unk_DllUSGymElec_SetVisible(self, 28, false);
        Unk_DllUSGymElec_SetVisible(self, 19, true);
        Unk_DllUSGymElec_SetVisible(self, 25, true);
        Unk_DllUSGymElec_SetVisible(self, 37, false);
        Unk_DllUSGymElec_SetVisible(self, 39, false);
        Unk_DllUSGymElec_SetVisible(self, 36, true);
        Unk_DllUSGymElec_SetVisible(self, 38, true);
            sub_DllUSGymElec_00002A24(self, 2);
        }
        sub_DllUSGymElec_0000262C(self);
    } else {
        sub_DllUSGymElec_0000262C(self);
        Unk_DllUSGymElec_SetVisible(self, 7, false);
        Unk_DllUSGymElec_SetVisible(self, 22, false);
        Unk_DllUSGymElec_SetVisible(self, 28, false);
        Unk_DllUSGymElec_SetVisible(self, 35, false);
        Unk_DllUSGymElec_SetVisible(self, 36, false);
        Unk_DllUSGymElec_SetVisible(self, 38, false);
    }
}
