//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_00009154.cpp
#include "DllStatus/upstream/f_DllStatus_00009154.h"
//! DllStatus:0x00009154 f_DllStatus_00009154
// the motions that the pokemon can play when it is touched
static void CollectMotions(Unk_DllStatus_StatusModel* self, Unk_DllStatus_Chara* chara) {
    void* pokemon = self->m_pokemon;
    const u8* motions;
    u32 count;
    if (f_DllStatus_00000988(pokemon)) {
        motions = data_DllStatus_00010000;
        count = 2;
    } else {
        motions = data_DllStatus_00010168;
        count = 8;
    }
    self->m_count = 0;
    for (u32 i = 0; i < count; i++) {
        bool lacks = false;
        for (u32 at = 0; at < 2; at++) {
            if (motions[i] == data_DllStatus_00010170[at].m_motion && f_DllStatus_00000990(pokemon) == data_DllStatus_00010170[at].m_species &&
                f_DllStatus_00000998(pokemon) == data_DllStatus_00010170[at].m_form) {
                lacks = true;
            }
        }
        if (!lacks && f_DllStatus_000009A0(chara, motions[i])) {
            if (self->m_count >= 8) {
                f_DllStatus_00000190(0, 0, 0);
            }
            self->m_motions[self->m_count++] = motions[i];
        }
    }
}

static void SetSpeed(Unk_DllStatus_Chara* chara, f32 speed) {
    chara->unk_3F5 = true;
    f_DllStatus_000009B0(chara, speed);
}

extern "C" void f_DllStatus_00009154(Unk_DllStatus_StatusModel* self, u32, Unk_DllStatus_Chara* chara) {
    f_DllStatus_00000980(chara);
    if (chara->m_part != 0) {
        chara->m_part->m_flags |= 0x10;
    }
    CollectMotions(self, chara);
    chara->unk_228 = 0.0f;
    chara->unk_22C = 0.0f;
    chara->unk_230 = 0.0f;
    chara->unk_337 = true;
    f_DllStatus_00000958(chara, self->unk_6C, 0);
    f_DllStatus_00000960(chara);
    f_DllStatus_000009A8(chara);
    SetSpeed(chara, 1.0f);
    if (!f_DllStatus_00000330(self->m_pokemon, 2)) {
        f_DllStatus_000009B8(0, self->m_pokemon, 0, 0);
    }
    f_DllStatus_000009C0(self->unk_70, chara);
    self->unk_11D = true;
}
