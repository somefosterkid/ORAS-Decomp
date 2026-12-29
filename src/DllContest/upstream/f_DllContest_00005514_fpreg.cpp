//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllContest/unsorted/f_DllContest_00005514.cpp
// file: src/main/unsorted/f_DllContest_00005514__DllContest_0x00005514.cpp
#include "types.h"
#include "DllContest/upstream/f_DllContest_00005514.h"
extern "C" const Unk_Setups data_DllContest_00014C00;
extern "C" Unk_Effect* f_DllContest_00000438(void* scene, const Unk_EffectSetup* setup, u32 flags);
extern "C" void f_DllContest_00000360(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" void f_DllContest_00000440(Unk_Effect* effect, u32 kind);
extern "C" bool f_DllContest_00000448(Unk_Effect* effect);

//! DllContest:0x00005514 f_DllContest_00005514
static Unk_DllContest_Picture* Load(Unk_DllContest_HeapSet* heaps) {
    void* memory = f_DllContest_000001C0(0x78, heaps->heap);
    if (memory != 0) {
        return f_DllContest_00000380(memory, heaps->heap->GetHeap(), 0x108, 1);
    }
    return static_cast<Unk_DllContest_Picture*>(memory);
}

static bool AllDone(Unk_DllContest_Demo* me) {
    for (u32 i = 0; i < me->count; i++) {
        if (me->effects[i] != 0) {
            if (!f_DllContest_00000448(me->effects[i])) {
                return false;
            }
            me->effects[i] = 0;
        }
    }
    return true;
}
static bool Wait(Unk_DllContest_Demo* me) {
    me->frame++;
    if (me->frame > me->wait) {
        me->frame = 0;
        return true;
    }
    return false;
}
extern "C" bool f_DllContest_00005514(Unk_DllContest_Demo* me) {
    bool finished = false;
    switch (me->step) {
    case 0: {
        me->picture = Load(me->game->heaps);
        Unk_EffectSetup setup = data_DllContest_00014C00.first;
        setup.picture = me->picture;
        me->effects[0] = f_DllContest_00000438(me->scene, &setup, 0);
        me->effects[0]->order = 0x5A;
        me->effects[0]->SetTurn(180.0f);
        f_DllContest_00000360(0x00100120, 0, -1, 0);
        f_DllContest_00000360(0x00100085, 0, -1, 0);
        me->step++;
    }
    case 1:
        if (Wait(me)) {
            me->step++;
        }
        break;
    case 2: {
        Unk_EffectSetup setup = data_DllContest_00014C00.second;
        setup.picture = me->picture;
        me->effects[1] = f_DllContest_00000438(me->scene, &setup, 0);
        me->effects[1]->order = 0x5A;
        f_DllContest_00000440(me->effects[1], 0x16);
        me->effects[1]->SetPlace(me->place);
        me->step++;
    }
    case 3:
        if (me->frame >= 0x2D && me->ready == 0) {
            me->ready = 1;
        } else {
            me->frame++;
        }
        if (AllDone(me)) {
            me->step++;
        }
        break;
    case 4:
        if (me->picture != 0) {
            me->picture->Release();
            me->picture = 0;
        }
        me->step = 0;
        me->ready = 0;
        me->frame = 0;
        finished = true;
        break;
    }
    return finished;
}
