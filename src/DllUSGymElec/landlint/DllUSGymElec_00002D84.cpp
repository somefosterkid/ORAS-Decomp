//! DllUSGymElec:0x00002D84 sub_DllUSGymElec_00002D84
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
typedef Unk_DllUSGymElec_vtable_00005198 Gym;
extern "C" u32 sub_DllUSGymElec_0000019C(u8 *flags, u32 id);
extern "C" void sub_DllUSGymElec_000001DC(u32 id, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllUSGymElec_00002294(Gym *self, s32 a1, s32 a2);
extern "C" void sub_DllUSGymElec_00002D84(Gym *self, s32 mode) {
    u8 *flags = self->m_8->m_60->m_1c->m_gameData->m_13140;
    sub_DllUSGymElec_000001DC(0xa0167, 0, -1, 0);
    switch (mode) {
    case 1:
        if (sub_DllUSGymElec_0000019C(flags, 0x8a)) {
            Unk_DllUSGymElec_SetVisible(self, 3, true);
            sub_DllUSGymElec_00002294(self, 3, 0);
        } else {
            Unk_DllUSGymElec_SetVisible(self, 0, true);
            sub_DllUSGymElec_00002294(self, 0, 0);
        }
        break;
    case 2:
        if (sub_DllUSGymElec_0000019C(flags, 0x8b)) {
            Unk_DllUSGymElec_SetVisible(self, 9, true);
            sub_DllUSGymElec_00002294(self, 9, 0);
        } else {
            Unk_DllUSGymElec_SetVisible(self, 6, true);
            sub_DllUSGymElec_00002294(self, 6, 0);
        }
        break;
    }
}
