//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllUSSecretBase/unsorted/f_DllUSSecretBase_00006460.cpp
// file: src/main/unsorted/f_DllUSSecretBase_00006460__DllUSSecretBase_0x00006460.cpp
#include "types.h"
#include "DllUSSecretBase/upstream/f_DllUSSecretBase_00006460.h"

// The models of a secret base's goods: what they do when an event reaches them. Names are guesses.

extern "C" {
void f_DllUSSecretBase_00008290(Unk_DllUSSecretBase_SBModel*, u32, u32, u32, bool);
void f_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
}

//! DllUSSecretBase:0x00006460 f_DllUSSecretBase_00006460
static inline void Refresh(Unk_DllUSSecretBase_SBMesh* mesh, u32 i) {
    mesh->StopAnime(i);
    mesh->RemoveAnime(i);
}

static bool IsTurning(Unk_DllUSSecretBase_SBFlagModel* self) {
    switch (self->m_id) {
    case 0xA6:
        return self->unk_54 == 0;
    case 0xA7:
        return self->unk_54 < 3;
    case 0xA8:
        return self->unk_54 < 5;
    default:
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return false;
    }
}
extern "C" void f_DllUSSecretBase_00006460(Unk_DllUSSecretBase_SBFlagModel* self, Unk_DllUSSecretBase_SBEvent* ev) {
    if (ev->m_flag0F != 0) {
        self->unk_54 = 0;
    }
    if (IsTurning(self)) {
        f_DllUSSecretBase_00008290(self, 1, 0, 0, true);
    } else {
        f_DllUSSecretBase_00008290(self, 1, 0, 0, true);
        for (u32 i = 0; i < 3; i++) {
            Refresh(self->m_mesh, i);
        }
    }
}
