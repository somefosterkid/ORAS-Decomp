//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000DD084.cpp
#include "Vec3.h"
#include "DllField/upstream/f_DllField_000DD084.h"
#include "DllField/upstream/f_DllField_000DD084_classes.h"

extern "C" {
void f_DllField_00000EB8(void* scene, void* model);
}
//! DllField:0x000DD084 f_DllField_000DD084
extern "C" u32 f_DllField_000DD084(void* a0, Unk_SurfWork* work, Unk_DllField_Game_f_DllField_000DD084* game) {
    Unk_DllField_Scene_f_DllField_000DD084* world = game->unk_14;
    void* scene = world->unk_34;
    switch (work->unk_5A) {
    case 0:
        for (u32 i = 0; i < 2; i++) {
            f_DllField_00000EB8(scene, work->unk_50[i]);
        }
        work->unk_5A++;
        break;
    case 1:
        for (u32 i = 0; i < 2; i++) {
            if (work->unk_50[i] != 0) {
                delete work->unk_50[i];
                work->unk_50[i] = 0;
            }
        }
        for (u32 i = 0; i < 20; i++) {
            if (work->unk_0[i] != 0) {
                delete work->unk_0[i];
                work->unk_0[i] = 0;
            }
        }
        return 1;
    }
    return 0;
}

