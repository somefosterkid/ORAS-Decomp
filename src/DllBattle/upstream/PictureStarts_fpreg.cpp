//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/PictureStarts.cpp
#include "types.h"
#include "DllBattle/upstream/PictureStarts.h"

namespace btl {

//! DllBattle:0x0005EC48 _ZN3btl12BtlvParticleC1EPK27Unk_DllBattle_ParticleSetupP18Unk_DllBattle_Roomj
BtlvParticle::BtlvParticle(const Unk_DllBattle_ParticleSetup* setup, Unk_DllBattle_Room* room_, u32 early)
    : link(), room(room_), unk_BC(-1), place(0) {
    Load(setup, early, 2);
    unk_84 = 0;
    unk_AC = 0;
    unk_60 = 0;
    shown = 1;
}

}  // namespace btl
