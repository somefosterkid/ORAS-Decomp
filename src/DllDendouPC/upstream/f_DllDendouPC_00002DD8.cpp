// from lovinitvernon/oras-decomp (CC0), src/DllDendouPC/unsorted/f_DllDendouPC_00002DD8.cpp
// file: src/main/unsorted/f_DllDendouPC_00002DD8__DllDendouPC_0x00002DD8.cpp
// Class names are the game's or t_ plus an address; every other name is a guess.
#include "types.h"
#include "DllDendouPC/upstream/f_DllDendouPC_00002DD8_classes.h"

//! DllDendouPC:0x00002DD8 f_DllDendouPC_00002DD8
extern "C" u32 f_DllDendouPC_00000588(Unk_Manager_f_DllDendouPC_00002DD8* manager);
extern "C" u32 f_DllDendouPC_00000590(Unk_Manager_f_DllDendouPC_00002DD8* manager);
static void Begin(Unk_Work_f_DllDendouPC_00002DD8* work, Unk_Manager_f_DllDendouPC_00002DD8* manager) {
    work->manager = manager;
    work->first = f_DllDendouPC_00000588(work->manager);
    work->second = f_DllDendouPC_00000590(work->manager);
    work->records = work->manager->game->save->records;
}

extern "C" u32 f_DllDendouPC_00002DD8(Unk_Proc_f_DllDendouPC_00002DD8* self, Unk_Param_f_DllDendouPC_00002DD8* param) {
    Begin(self->work, param->manager);
    return 1;
}

