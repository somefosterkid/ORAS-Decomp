//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllUSPassage/unsorted/f_DllUSPassage_000003F0.cpp
// file: src/main/unsorted/f_DllUSPassage_000003F0__DllUSPassage_0x000003F0.cpp
// Steps of field and network events. All names are guesses.
#include "types.h"
#include "Vec3.h"
#include "DllUSPassage/upstream/f_DllUSPassage_000003F0_classes.h"

//! DllUSPassage:0x000003F0 f_DllUSPassage_000003F0
extern "C" void f_DllUSPassage_00000194(u32, u32, s32, u32);
extern "C" u32 f_DllUSPassage_0000019C(Unk_FameModel*);
static bool IsDone(Unk_FameWork* work) {
    u32 count = f_DllUSPassage_0000019C(work->m_model);
    for (u32 i = 0; i < count; i++) {
        if (!work->m_model->IsEnd(i)) {
            return false;
        }
    }
    return true;
}

extern "C" u32 f_DllUSPassage_000003F0(Unk_FameEvent* me) {
    switch (me->m_step) {
    case 0:
        if (me->m_timer > 10) {
            if (me->m_index >= me->m_work->m_count) {
                me->m_step = 1;
            } else {
                f_DllUSPassage_00000194(0xA0019, 0, -1, 0);
                me->m_work->GetBall(me->m_index)->Show(1);
                me->m_index++;
                me->m_timer = 0;
            }
        }
        me->m_timer++;
        break;
    case 1: {
        f_DllUSPassage_00000194(0xA013E, 0, -1, 0);
        Unk_FameWork* work = me->m_work;
        {
            Unk_FameModel* model = work->m_model;
            Unk_FameHeaps* heaps = work->m_heaps;
            model->SetAnime(heaps->m_heap, work->m_animes[0], 0, 0, -1, 0);
        }
        {
            Unk_FameModel* model = work->m_model;
            Unk_FameHeaps* heaps = work->m_heaps;
            model->SetAnime(heaps->m_heap, work->m_animes[1], 0, 1, -1, 0);
        }
        u32 count = f_DllUSPassage_0000019C(work->m_model);
        for (u32 i = 0; i < count; i++) {
            work->m_model->SetSpeed(i, 1.0f);
            work->m_model->SetFrame(i, 0.0f);
        }
        work->m_model->vf18(1);
        me->m_step++;
        break;
    }
    case 2:
        if (IsDone(me->m_work)) {
            return 1;
        }
        break;
    }
    return 0;
}

