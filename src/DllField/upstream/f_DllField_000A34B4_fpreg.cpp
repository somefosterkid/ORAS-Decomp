//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000A34B4.cpp
#include "DllField/upstream/f_DllField_000A34B4.h"
//! DllField:0x000A34B4 _ZN5field9FieldUnit3vf4Ejj
static inline void Stop(Unk_Character* const& character) {
    f_DllField_00000C68(character, Vec3Init(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(character, Vec3Init(0.0f, 0.0f, 0.0f));
}

static inline bool IsHeld(const Unk_DllField_FieldUnitWorld* world) {
    const Unk_DllField_FieldUnitPlayer* player = world->unk_100;
    return player->unk_E50.unk_4 == -1 || player->unk_E50.unk_178 == 1;
}
void field::FieldUnit::vf4(u32 on, u32 motion) {
    switch (unk_24) {
    case 1:
        Stop(unk_C);
        break;
    case 2:
        f_DllField_00003F98(unk_C, 3);
        unk_50 = 0;
        break;
    case 12:
        unk_38 = 0;
        unk_3C = 0;
        break;
    }
    f_DllField_00000C60(unk_C);
    f_DllField_00001F00(unk_C, motion);
    unk_14 = 0;
    f_DllField_00000C68(unk_C, Vec3Init(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(unk_C, Vec3Init(0.0f, 0.0f, 0.0f));
    if (IsHeld(unk_34)) {
        return;
    }
    f_DllField_000A25E4(this, on, unk_1E == 0, 0.7f);
    if (on != 0) {
        if (unk_1E != 0) {
            unk_34->unk_100->unk_E50.Clear();
            if ((IsHeld(unk_34) || unk_96 == 9) && unk_24 != 3) {
                Unk_DllField_FieldUnitTurn turn;
                Vec3 way;
                f_DllField_00003F90(unk_C, &turn);
                f_DllField_00000B80(&way, &turn, f_DllField_00000B78(f_DllField_00000C30(unk_C)));
                f_DllField_0008E5B0(this, &way, 1);
            }
        }
        if (unk_9D != 0) {
            Unk_DllField_Shadow* shadow = unk_34->unk_100->unk_AA0;
            if (shadow->unk_F4 != 0) {
                shadow->unk_F4 = 0;
            }
            unk_9D = 0;
        }
    }
}
