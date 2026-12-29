//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000E1578.cpp
#include "DllField/upstream/f_DllField_000E1578_types.h"

//! DllField:0x000E1578 f_DllField_000E1578
extern "C" const u32 data_DllField_000F4A20[2];
extern "C" void f_DllField_00000328(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" u32 f_DllField_00000E80(Unk_DivePerson* owner, u32 a1);
extern "C" u32 f_DllField_000E1578(Unk_DiveIntoWater* me, void* memory, Unk_DiveGame* game, void* owner) {
    Unk_DiveWork* work = static_cast<Unk_DiveWork*>(memory);
    void* heap = game->m_heap;
    Unk_DivePerson* person = static_cast<Unk_DivePerson*>(owner);
    switch (work->m_step) {
    case 0:
        if (me->vf10(memory, game, owner)) {
            work->m_model->vf16(true);
            work->m_shadow->vf16(false);
            for (u32 i = 0; i < 2; i++) {
                work->m_model->vf66(heap, work->m_animes[i], 0, data_DllField_000F4A20[i], -1, 0);
                work->m_model->vf64(true, data_DllField_000F4A20[i]);
                work->m_model->vf53(data_DllField_000F4A20[i], 1.0f);
                work->m_model->vf64(false, data_DllField_000F4A20[i]);
                work->m_model->vf51(data_DllField_000F4A20[i], 0.0f);
            }
            f_DllField_00000328(0xA0179, 0, -1, 0);
            work->m_step = 1;
        } else if (!f_DllField_00000E80(person, 4)) {
            return 1;
        }
        break;
    case 1:
        if (work->m_model->vf61(0)) {
            return 1;
        }
        break;
    }
    return 0;
}
