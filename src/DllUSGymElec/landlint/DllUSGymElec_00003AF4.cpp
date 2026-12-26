//! DllUSGymElec:0x00003AF4 sub_DllUSGymElec_00003AF4
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"

typedef Unk_DllUSGymElec_vtable_00005198 Gym;

extern "C" u32 sub_DllUSGymElec_0000019C(u8 *flags, u32 id);
extern "C" s32 sub_DllUSGymElec_00002130(Gym *self, s32 a1);

extern "C" s32 sub_DllUSGymElec_00003AF4(Gym *self, s32 mode) {
    u8 *flags = self->m_8->m_60->m_1c->m_gameData->m_13140;
    switch (mode) {
    case 1:
        if (sub_DllUSGymElec_0000019C(flags, 0x8a)) {
            if (sub_DllUSGymElec_00002130(self, 2)) {
                Unk_DllUSGymElec_SetVisible(self, 2, false);
                return 1;
            }
        } else {
            if (sub_DllUSGymElec_00002130(self, 5)) {
                Unk_DllUSGymElec_SetVisible(self, 5, false);
                return 1;
            }
        }
        break;
    case 2:
        if (sub_DllUSGymElec_0000019C(flags, 0x8b)) {
            if (sub_DllUSGymElec_00002130(self, 8)) {
                Unk_DllUSGymElec_SetVisible(self, 8, false);
                return 1;
            }
        } else {
            if (sub_DllUSGymElec_00002130(self, 0xb)) {
                Unk_DllUSGymElec_SetVisible(self, 11, false);
                return 1;
            }
        }
        break;
    }
    return 0;
}
