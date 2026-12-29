//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000E0404.cpp
#include "Vec3.h"
#include "DllField/upstream/f_DllField_000E0404.h"
#include "DllField/upstream/f_DllField_000E0404_classes.h"

extern "C" {
void f_DllField_00000EB8(void* scene, void* model);
}
//! DllField:0x000E0404 f_DllField_000E0404
extern "C" u32 f_DllField_000E0404(void* a0, Unk_HideWork* work, Unk_DllField_Game_f_DllField_000E0404* game) {
    Unk_DllField_Scene_f_DllField_000E0404* world = game->unk_14;
    void* scene = world->unk_34;
    switch (work->unk_16) {
    case 0:
        for (u32 i = 0; i < 2; i++) {
            f_DllField_00000EB8(scene, work->unk_C[i]);
        }
        work->unk_16++;
        break;
    case 1:
        for (u32 i = 0; i < 2; i++) {
            if (work->unk_C[i] != 0) {
                delete work->unk_C[i];
                work->unk_C[i] = 0;
            }
        }
        for (u32 i = 0; i < 3; i++) {
            if (work->unk_0[i] != 0) {
                delete work->unk_0[i];
                work->unk_0[i] = 0;
            }
        }
        return 1;
    }
    return 0;
}

