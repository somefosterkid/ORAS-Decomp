//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000E04C8.cpp
// file: src/main/unsorted/f_DllField_000E04C8__DllField_0x000E04C8.cpp
#include "types.h"

// Every name in this file is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/f_DllField_000E04C8.h"

struct Unk_DllField_Row4C;
struct Unk_DllField_Row69;
class Unk_DllField_VtJ8;

extern "C" {
}

//! DllField:0x000E04C8 f_DllField_000E04C8
extern "C" const u32 data_DllField_000F7040[3];

extern "C" u32 f_DllField_000E04C8(Unk_DllField_Mino* me, void* memory, Unk_DllField_MinoGame* game, void* a3) {
    Unk_DllField_MinoWork* work = static_cast<Unk_DllField_MinoWork*>(memory);
    void* heap = game->unk_C;
    switch (work->m_step) {
    case 0:
        if (me->vf28(memory, game, a3)) {
            work->m_model->vf040(1);
            work->m_other->vf040(0);
            for (u32 i = 0; i < 3; i++) {
                work->m_model->vf108(heap, work->m_motions[i], 0, data_DllField_000F7040[i], -1, 0);
                work->m_model->vf100(1, data_DllField_000F7040[i]);
                work->m_model->vf0D4(data_DllField_000F7040[i], 1.0f);
                work->m_model->vf100(0, data_DllField_000F7040[i]);
                work->m_model->vf0CC(data_DllField_000F7040[i], 0.0f);
            }
            work->m_step = 1;
        }
        break;
    case 1:
        if (work->m_model->vf0F4(0)) {
            return 1;
        }
        break;
    }
    return 0;
}
