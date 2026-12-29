//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MoveTasks.cpp
#include <math.h>
#include "types.h"
#include "DllBattle/upstream/MoveTasks.h"
#include "DllBattle/upstream/MoveTasks_classes.h"
#include "DllBattle/upstream/MoveParts.h"
#include "Vec3.h"

struct Unk_DllBattle_Tasks;

extern "C" {
Unk_DllBattle_Task* f_DllBattle_00000CB0(void* list, void (*run)(Unk_DllBattle_Task*, void*), u32 size, u32 priority);
void f_DllBattle_000003B8(u32, u32, u32);
f32 f_DllBattle_00000C68(void* model);  // its size
void f_DllBattle_000626B4(Unk_DllBattle_Game_MoveTasks* game, Unk_TransVec3* at, Unk_TransVec3* turn, u32 who);
void f_DllBattle_00080254(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007E918(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_000377B8(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0008C8E0(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007D400(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007E71C(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007E888(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007EE2C(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007F9B0(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_00086970(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007E834(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007CCAC(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_00000E08(void* list, Unk_DllBattle_Task* task);
void f_DllBattle_0007EC1C(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007F754(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007F8A4(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_00001860(u32* count, void** at, void* link);  // puts it into a list
f32 f_DllBattle_00000570(f32 x, f32 z);  // the angle, in 256ths of a turn
}

//! DllBattle:0x0005D04C f_DllBattle_0005D04C
extern "C" void f_DllBattle_0005D04C(Unk_DllBattle_Tasks* me, void* target, const Unk_TransVec3& from, const Unk_TransVec3& to, s32 frames) {
    void* data = me->Begin(f_DllBattle_0007E888, sizeof(Unk_WayWork), 10);
    Unk_WayWork* work = static_cast<Unk_WayWork*>(data);
    Unk_TransHeap* heap = me->game->heap;
    work->tasks = me;
    work->way = new (heap) Unk_EvenWay(from, to, frames, heap);
    work->target = target;
}

//! DllBattle:0x0005907C f_DllBattle_0005907C
extern "C" void f_DllBattle_0005907C(Unk_DllBattle_Tasks* me, void* target, const Unk_TransVec3& from, const Unk_TransVec3& to, s32 frames) {
    void* data = me->Begin(f_DllBattle_0007F9B0, sizeof(Unk_WayWork), 10);
    Unk_WayWork* work = static_cast<Unk_WayWork*>(data);
    Unk_TransHeap* heap = me->game->heap;
    work->tasks = me;
    work->way = new (heap) Unk_EvenWay(from, to, frames, heap);
    work->target = target;
}

//! DllBattle:0x0005D3F0 f_DllBattle_0005D3F0
extern "C" void f_DllBattle_0005D3F0(Unk_DllBattle_Tasks* me, void* target, const Unk_TransVec3& from, const Unk_TransVec3& to, s32 frames) {
    void* data = me->Begin(f_DllBattle_0007EE2C, sizeof(Unk_WayWork), 10);
    Unk_WayWork* work = static_cast<Unk_WayWork*>(data);
    Unk_TransHeap* heap = me->game->heap;
    work->tasks = me;
    work->way = new (heap) Unk_EvenWay(from, to, frames, heap);
    work->target = target;
}

struct Unk_ParticleInfo;

//! DllBattle:0x0005AD6C f_DllBattle_0005AD6C
extern "C" void f_DllBattle_0005AD6C(Unk_DllBattle_Tasks* me, u32 a, u32 b, u32 c) {
    Unk_ThreeWork* work = static_cast<Unk_ThreeWork*>(me->Begin(f_DllBattle_0007CCAC, sizeof(Unk_ThreeWork), 10));
    work->Start(me);
    work->a = a;
    work->b = b;
    work->c = c;
}
