//@flags: fpreg
//! DllUSGymElec:0x00001A48 sub_DllUSGymElec_00001A48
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
extern "C" void sub_DllUSGymElec_00001A48(Gym *self) {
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
        Unk_DllUSGymElec_SetVisible(self, 4, false);
        Unk_DllUSGymElec_SetVisible(self, 1, true);
        Unk_DllUSGymElec_SetVisible(self, 16, false);
        Unk_DllUSGymElec_SetVisible(self, 13, true);
        Unk_DllUSGymElec_SetVisible(self, 7, false);
        Unk_DllUSGymElec_SetVisible(self, 10, true);
        Unk_DllUSGymElec_SetVisible(self, 22, false);
        Unk_DllUSGymElec_SetVisible(self, 28, false);
        Unk_DllUSGymElec_SetVisible(self, 19, true);
        Unk_DllUSGymElec_SetVisible(self, 25, true);
        sub_DllUSGymElec_00002B84(self, 1);
        sub_DllUSGymElec_00002A24(self, 1);
        sub_DllUSGymElec_00002C84(self, 2);
        sub_DllUSGymElec_00002A24(self, 2);
        Unk_DllUSGymElec_SetVisible(self, 31, false);
        Unk_DllUSGymElec_SetVisible(self, 30, true);
        Unk_DllUSGymElec_SetVisible(self, 34, false);
        Unk_DllUSGymElec_SetVisible(self, 35, true);
        Unk_DllUSGymElec_SetVisible(self, 33, false);
        Unk_DllUSGymElec_SetVisible(self, 32, true);
        Unk_DllUSGymElec_SetVisible(self, 36, true);
        Unk_DllUSGymElec_SetVisible(self, 38, true);
        Unk_DllUSGymElec_SetVisible(self, 37, false);
        Unk_DllUSGymElec_SetVisible(self, 39, false);
        sub_DllUSGymElec_000001E4(flags, 0x8a);
        sub_DllUSGymElec_000001E4(flags, 0x8c);
        if (sub_DllUSGymElec_0000019C(flags, 0x8b)) {
            sub_DllUSGymElec_000001EC(flags, 0x8b);
        }
        if (sub_DllUSGymElec_0000019C(flags, 0x8d)) {
            sub_DllUSGymElec_000001EC(flags, 0x8d);
        }
        if (sub_DllUSGymElec_0000019C(flags, 0x8e)) {
            sub_DllUSGymElec_000001EC(flags, 0x8e);
        }
    } else {
        Unk_DllUSGymElec_SetVisible(self, 1, false);
        Unk_DllUSGymElec_SetVisible(self, 7, false);
        Unk_DllUSGymElec_SetVisible(self, 13, false);
        Unk_DllUSGymElec_SetVisible(self, 22, false);
        Unk_DllUSGymElec_SetVisible(self, 28, false);
        Unk_DllUSGymElec_SetVisible(self, 31, true);
        Unk_DllUSGymElec_SetVisible(self, 30, false);
        Unk_DllUSGymElec_SetVisible(self, 35, true);
        Unk_DllUSGymElec_SetVisible(self, 34, false);
        Unk_DllUSGymElec_SetVisible(self, 33, true);
        Unk_DllUSGymElec_SetVisible(self, 36, true);
        Unk_DllUSGymElec_SetVisible(self, 37, false);
        Unk_DllUSGymElec_SetVisible(self, 38, true);
        Unk_DllUSGymElec_SetVisible(self, 39, false);
        if (sub_DllUSGymElec_0000019C(flags, 0x8a)) {
            sub_DllUSGymElec_000001EC(flags, 0x8a);
        }
        if (sub_DllUSGymElec_0000019C(flags, 0x8c)) {
            sub_DllUSGymElec_000001EC(flags, 0x8c);
        }
        if (sub_DllUSGymElec_0000019C(flags, 0x8b)) {
            sub_DllUSGymElec_000001EC(flags, 0x8b);
        }
        if (sub_DllUSGymElec_0000019C(flags, 0x8d)) {
            sub_DllUSGymElec_000001EC(flags, 0x8d);
        }
        if (sub_DllUSGymElec_0000019C(flags, 0x8e)) {
            sub_DllUSGymElec_000001EC(flags, 0x8e);
        }
    }
}
