// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0002C6C8.cpp
#include "DllBattle/upstream/f_DllBattle_0002C6C8.h"

extern "C" {
void f_DllBattle_000CF9A0(Unk_DllBattle_ObonModel* me, u32 on);
void f_DllBattle_00000A90(void* scene, Unk_Node* node, s32 on, s32 frame);
}

// does what every model does, then the same for the model it carries, and shows that one's node

//! DllBattle:0x0002C6C8 _ZN23Unk_DllBattle_ObonModel20f_DllBattle_0002C6C8Ej
void Unk_DllBattle_ObonModel::f_DllBattle_0002C6C8(u32 on) {
    f_DllBattle_000CF9A0(this, on);
    if (unk_1EC != 0) {
        unk_1EC->vD0(on);
        Unk_DllBattle_ModelScene_f_DllBattle_0002C6C8* at = scene;  // needed for the match
        f_DllBattle_00000A90(at->unk_1EC, unk_1EC->unk_F4, 1, -1);
    }
}
