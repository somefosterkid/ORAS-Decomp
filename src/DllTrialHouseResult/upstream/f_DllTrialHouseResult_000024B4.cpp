// from lovinitvernon/oras-decomp (CC0), src/DllTrialHouseResult/unsorted/f_DllTrialHouseResult_000024B4.cpp
// file: src/main/unsorted/f_DllTrialHouseResult_000024B4__DllTrialHouseResult_0x000024B4.cpp
// Class names are the game's or t_ plus an address; every other name is a guess.
#include "types.h"
#include "DllTrialHouseResult/upstream/f_DllTrialHouseResult_000024B4_classes.h"

//! DllTrialHouseResult:0x000024B4 f_DllTrialHouseResult_000024B4
extern "C" u32 f_DllTrialHouseResult_00000480(Unk_Manager_f_DllTrialHouseResult_000024B4* manager);
extern "C" u32 f_DllTrialHouseResult_00000488(Unk_Manager_f_DllTrialHouseResult_000024B4* manager);
static void Begin(Unk_Work_f_DllTrialHouseResult_000024B4* work, Unk_Manager_f_DllTrialHouseResult_000024B4* manager) {
    work->manager = manager;
    work->first = f_DllTrialHouseResult_00000480(work->manager);
    work->second = f_DllTrialHouseResult_00000488(work->manager);
    work->records = work->manager->game->save->records;
}

extern "C" u32 f_DllTrialHouseResult_000024B4(Unk_Proc_f_DllTrialHouseResult_000024B4* self, Unk_Param_f_DllTrialHouseResult_000024B4* param) {
    Begin(self->work, param->manager);
    return 1;
}

