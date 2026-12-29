// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00087F74.cpp
// file: src/main/unsorted/f_DllBattle_00087F74__DllBattle_0x00087F74.cpp
#include "types.h"
#include "DllBattle/upstream/f_DllBattle_00087F74.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.

//! DllBattle:0x00087F74 f_DllBattle_00087F74
static inline Unk_DllBattle_Time Milliseconds(long long count) {
    Unk_DllBattle_Time time;
    time.ticks = count * 1000 * 1000;
    return time;
}
extern "C" {
bool f_DllBattle_00001158(void*);
void f_DllBattle_00001B68(Unk_DllBattle_Time time);
void f_DllBattle_00001CF0(void*);
void f_DllBattle_00001CE8(u32, const wchar_t*, s32);
void f_DllBattle_000626F0(Unk_DllBattle_Model*);
void f_DllBattle_0005E970(void*, u8);
void f_DllBattle_00000E08(void* tasks, void* task);
}
static void Finish(Unk_DllBattle_Manager* manager, void* task) {
    f_DllBattle_00000E08(manager->unk_4, task);
    --manager->count;
}
static void Load(Unk_DllBattle_Scene* scene, Unk_DllBattle_Model* model, u8 slot) {
    model->vf59(scene->vf16(slot));
}
extern "C" void f_DllBattle_00087F74(void* task, void* memory) {
    Unk_DllBattle_LoadTask* me = static_cast<Unk_DllBattle_LoadTask*>(memory);
    switch (me->step) {
    case 0:
        me->model->vf53();
        ++me->step;
        break;
    case 1:
        if (me->scene->unk_94 == 0) {
            break;
        }
        me->model->vf49();
        ++me->step;
        break;
    case 2:
        Load(me->scene, me->model, me->slot);
        ++me->step;
        break;
    case 3:
        ++me->frame;
        if (me->limit > 0 && me->frame + 3 > me->limit) {
            while (!f_DllBattle_00001158(me->model->unk_164)) {
                f_DllBattle_00001B68(Milliseconds(10));
                f_DllBattle_00001CF0(me->scene->unk_CC);
            }
        }
        if (f_DllBattle_00001158(me->model->unk_164)) {
            f_DllBattle_000626F0(me->model);
            f_DllBattle_0005E970(me->scene->unk_190, me->slot);
            me->model->vf3(&me->place);
            me->model->vf23(me->size);
            me->model->vf7(0.0f, 0.0f, 0.0f);
            me->model->vf68(0, 0);
            me->model->SetKind(me->kind);
            f_DllBattle_00001CE8(6, L"PokeLoad[%d]frame", me->frame);
            ++me->step;
        }
        break;
    case 4:
        me->scene->SetBusy(0);
        Finish(me->manager, task);
        break;
    }
}
