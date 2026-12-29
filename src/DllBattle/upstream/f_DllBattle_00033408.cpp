// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00033408.cpp
#include "DllBattle/upstream/f_DllBattle_00033408.h"

//! DllBattle:0x00033408 f_DllBattle_00033408
static inline bool Start(Unk_MainProc* proc) {
    if (proc->parentA && proc->parentB && !proc->devHeap && !proc->tempHeap && !proc->work) {
        proc->heap = f_DllBattle_000001E0(proc->parentA, 0x28, 0x180000, 0, 0);
        proc->viewHeap = f_DllBattle_000001E0(proc->parentB, 0x29, 0x1B68000, 0, 0);
        proc->devHeap = f_DllBattle_000001E0(proc->parentA, 0x2A, 0x5000, 0, 0);
        proc->tempHeap = f_DllBattle_000001E0(proc->parentA, 0x2B, 0x300000, 0, 1);
        if (proc->devHeap && proc->tempHeap) {
            u32 mode = f_DllBattle_00000200(proc->sys->system);
            proc->work = new (proc->heap) t_DllBattle_0001A4F4(proc->setup, proc->heap, proc->tempHeap, Unk_DllBattle_Heaps_f_DllBattle_00033408(proc->viewHeap, proc->devHeap), Unk_DllBattle_Link_f_DllBattle_00033408(proc->sys->system, mode));
            if (!proc->work) {
                f_DllBattle_000003B8(0, 0, 0);
            }
            return true;
        }
    }
    return false;
}
extern "C" u32 f_DllBattle_00033408(Unk_MainProc* proc) {
    if (!Start(proc)) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return 1;
}
