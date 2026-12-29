//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SceneRelease.cpp
#include "types.h"
#include "DllBattle/upstream/SceneRelease.h"

extern "C" {
void f_DllBattle_00001078(void*, u32, u32);
void f_DllBattle_00001848(void*, u32);
void f_DllBattle_0007C5F0(Unk_DllBattle_P*, s32, u32);
void f_DllBattle_0007ED24(Unk_DllBattle_Task_SceneRelease*, void*);
}

static void Wait(Unk_DllBattle_Pool* pool, Unk_DllBattle_Ob_SceneRelease** slot, bool more, s32 wait) {
    Unk_DllBattle_Work* work = static_cast<Unk_DllBattle_Work*>(pool->Begin(f_DllBattle_0007ED24, sizeof(Unk_DllBattle_Work), 15));
    work->pool = pool;
    work->game = pool->game;
    work->wait = wait;
    work->slot = slot;
    work->more = more;
}
//! DllBattle:0x0005C964 f_DllBattle_0005C964
extern "C" void f_DllBattle_0005C964(Unk_DllBattle_P* me) {
    if (me->on != 0) {
        f_DllBattle_00001078(me->unk_1EC, 0x10, 0);
        f_DllBattle_00001848(me->unk_1EC, me->unk_1DC);
        Wait(me->pool, &me->first, false, 0);
        for (s32 i = 0; i < 3; i++) {
            if (me->rest[i] != 0) {
                delete me->rest[i];
                me->rest[i] = 0;
            }
        }
        me->on = 0;
        f_DllBattle_0007C5F0(me, me->side, 1);
    }
}
