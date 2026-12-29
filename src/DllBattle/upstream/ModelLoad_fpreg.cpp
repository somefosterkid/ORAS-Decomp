//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/ModelLoad.cpp
#include "types.h"
#include "DllBattle/upstream/ModelLoad.h"
//! DllBattle:0x00063924 f_DllBattle_00063924
extern "C" void f_DllBattle_00063924(Unk_DllBattle_ModelHolder* me, void* res, u32 flags) {
    void* heap;
    void* device;
    void* alloc = me->room->alloc;
    if (me->second) {
        heap = me->room->heapB;
        device = me->room->deviceB;
    } else {
        heap = me->room->heapA;
        device = me->room->deviceA;
    }
    if (flags & 8) {
        Unk_DllBattle_ModelSetup setup;
        const Unk_DllBattle_ShadersA* from = me->room->own;
        f_DllBattle_00001470(res, alloc, device, from->shaders, 0);
        f_DllBattle_00000A68(res);
        t_DllBattle_00001990* made = new (heap) t_DllBattle_00001990;
        made->Create(alloc, device, res, 0, &setup);
        me->model = made;
        me->big = 0;
    } else if (flags & 0x20000) {
        Unk_DllBattle_ModelSetup setup;
        const Unk_DllBattle_ShadersA* from = me->room->own;
        f_DllBattle_00001470(res, alloc, device, from->shaders, 0);
        f_DllBattle_00000A68(res);
        me->big = new (heap) t_DllBattle_00001998;
        me->big->Create(alloc, device, res, 0, &setup);
        me->model = me->big;
    } else {
        t_DllBattle_000019A0 setup;
        setup.a = 0;
        if (flags & 0x2060) {
            const Unk_DllBattle_ShadersB* from = me->room->shared;
            f_DllBattle_00001470(res, alloc, device, from->shaders, 0);
        }
        f_DllBattle_00000A68(res);
        me->big = 0;
        t_DllBattle_000019A8* made = new (heap) t_DllBattle_000019A8;
        me->model = made;
        made->Create(alloc, device, res, 0, &setup);
    }
    f_DllBattle_000019B0(me->model, alloc, 3);
    f_DllBattle_00063D0C(me, flags);
}
