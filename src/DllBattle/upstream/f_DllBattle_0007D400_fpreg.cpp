//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0007D400.cpp
// file: src/main/unsorted/f_DllBattle_0007D400__DllBattle_0x0007D400.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
#include "DllBattle/upstream/f_DllBattle_0007D400_classes.h"

//! DllBattle:0x0007D400 f_DllBattle_0007D400
extern "C" void f_DllBattle_000592F4(void* view, f32 x, f32 y, f32 z, f32 size);
extern "C" void f_DllBattle_00000E08(void* list, void* task);
extern "C" void f_DllBattle_0007D400(void* task, void* memory) {
    Unk_Work_f_DllBattle_0007D400* work = static_cast<Unk_Work_f_DllBattle_0007D400*>(memory);
    Unk_DllBattle_Vec3_f_DllBattle_0007D400 at = *work->way->Next();
    f_DllBattle_000592F4(work->view, at.x, at.y, at.z, *work->size->Next());
    if (work->way->done && work->size->done) {
        delete work->way;
        delete work->size;
        Unk_Tasks_f_DllBattle_0007D400* tasks = work->tasks;
        f_DllBattle_00000E08(tasks->list, task);
        tasks->count--;
    }
}

