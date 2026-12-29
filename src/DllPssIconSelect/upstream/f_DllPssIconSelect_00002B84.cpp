// from lovinitvernon/oras-decomp (CC0), src/DllPssIconSelect/unsorted/f_DllPssIconSelect_00002B84.cpp
// file: src/main/unsorted/f_DllPssIconSelect_00002B84__DllPssIconSelect_0x00002B84.cpp
#include "types.h"
#include "DllPssIconSelect/upstream/f_DllPssIconSelect_00002B84_classes.h"

//! DllPssIconSelect:0x00002B84 f_DllPssIconSelect_00002B84
extern "C" u32 f_DllPssIconSelect_000007F8(Unk_DllPssIconSelect_Work_f_DllPssIconSelect_00002B84* work);
extern "C" void f_DllPssIconSelect_00000508(void* list);
extern "C" bool f_DllPssIconSelect_00002B84(Proc* proc) {
    Unk_DllPssIconSelect_Work_f_DllPssIconSelect_00002B84* work = proc->work;
    u32 busy = f_DllPssIconSelect_000007F8(work);
    if (work->view != 0) {
        work->view->Update();
    }
    if (work->list != 0) {
        f_DllPssIconSelect_00000508(work->list);
    }
    if (busy != 0) {
        return false;
    }
    return true;
}

