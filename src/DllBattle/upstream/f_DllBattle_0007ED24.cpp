// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0007ED24.cpp
#include "DllBattle/upstream/f_DllBattle_0007ED24.h"
//! DllBattle:0x0007ED24 f_DllBattle_0007ED24
extern "C" void f_DllBattle_0007ED24(Unk_Task* task, void* given) {
    Unk_DllBattle_Work_f_DllBattle_0007ED24* work = static_cast<Unk_DllBattle_Work_f_DllBattle_0007ED24*>(given);
    if (--work->wait <= 0) {
        Unk_DllBattle_Ob_f_DllBattle_0007ED24* ob = *work->slot;
        bool over = ob == 0;
        if (ob != 0) {
            if (ob->loading != 0) {
                ob->vD4();
            } else if (work->game->ready != 0) {
                ob->vC4();
            if (work->more != 0 && work->game->has != 0) {
                delete work->game->pic;
                work->game->Forget(0);
            }
            delete ob;
            *work->slot = 0;
                over = true;
            }
        }
        if (over) {
            work->pool->End(task);
            return;
        }
    }
    work->pool->Wait();
}
