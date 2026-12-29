//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleSceneTasks.cpp
#include "DllBattle/upstream/BattleFlow.h"
#include "Vec3.h"
#include "DllBattle/upstream/BattleSceneTasks.h"

extern "C" {
void f_DllBattle_00000E08(void*, void*);
void f_DllBattle_0005D48C(void*, u32, u32, u32);
void f_DllBattle_000001B8(void*);
void f_DllBattle_000648E8(void*, u32);
void f_DllBattle_00001C58(void*, const Unk_DllBattle_V*, f32);
void f_DllBattle_00001C60(void*);
}

static void End(Unk_DllBattle_Tasks_BattleSceneTasks* tasks, void* task) {
    f_DllBattle_00000E08(tasks->list, task);
    tasks->count--;
}
//! DllBattle:0x0007E888 f_DllBattle_0007E888
extern "C" void f_DllBattle_0007E888(void* task, Unk_DllBattle_PlaceWork* work) {
    Unk_DllBattle_V place = *work->curve->Step();
    work->model->v3(&place);
    if (work->curve->done == 1) {
        End(work->tasks, task);
        delete work->curve;
    }
}

//! DllBattle:0x0007EE2C f_DllBattle_0007EE2C
extern "C" void f_DllBattle_0007EE2C(void* task, Unk_DllBattle_PlaceWork* work) {
    Unk_DllBattle_V place = *work->curve->Step();
    work->model->v10(&place);
    if (work->curve->done == 1) {
        End(work->tasks, task);
        delete work->curve;
    }
}


