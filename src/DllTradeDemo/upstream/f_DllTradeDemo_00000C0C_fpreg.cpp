//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTradeDemo/unsorted/f_DllTradeDemo_00000C0C.cpp
// file: src/main/unsorted/f_DllTradeDemo_00000C0C__DllTradeDemo_0x00000C0C.cpp
// Classes known only by the address of a constructor are called after it. Every other name is a guess.
#include "types.h"
#include "DllTradeDemo/upstream/f_DllTradeDemo_00000C0C_classes.h"

//! DllTradeDemo:0x00000C0C f_DllTradeDemo_00000C0C
extern "C" {
void* f_DllTradeDemo_00000270(void*);
u32 f_DllTradeDemo_00000278(void*, u32);
void* f_DllTradeDemo_00000280(void*, u32);
void f_DllTradeDemo_00000288(Unk_Heap*, Unk_Heap*, Unk_Heap*);
Unk_Root* f_DllTradeDemo_00000290();
void* f_DllTradeDemo_00000298(void*, u32);
void* f_DllTradeDemo_00000190(u32 size, Unk_Heap* heap);
void f_DllTradeDemo_000002B0(void*, u32, u32, u32, u32);
void f_DllTradeDemo_000002B8(void*);
void f_DllTradeDemo_000002D0(u32, u32, u32);
void f_DllTradeDemo_000002D8(void*, u32, u32, u32, s32);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() {
    return f_DllTradeDemo_00000190(size, heap);
}

extern "C" void f_DllTradeDemo_000002A8(t_DllTradeDemo_000002A0*, void*);
extern "C" void f_DllTradeDemo_00000C0C(Unk_Demo_f_DllTradeDemo_00000C0C* me, const Unk_Param_f_DllTradeDemo_00000C0C* param) {
    void* cameras = f_DllTradeDemo_00000270(me->cameras);
    void* camera = f_DllTradeDemo_00000280(cameras, f_DllTradeDemo_00000278(me->cameras, 0));
    f_DllTradeDemo_00000288(param->heap, param->heap, param->work);
    void* shader = f_DllTradeDemo_00000298(&f_DllTradeDemo_00000290()->shaders->holder->unk_4, 0x23);
    me->resource = new (param->heap) t_DllTradeDemo_000002A0();
    f_DllTradeDemo_000002A8(me->resource, shader);
    f_DllTradeDemo_000002B0(me->resource, param->archive, param->file, 0, 0);
    f_DllTradeDemo_000002B8(me->resource);
    Unk_Start start = {0};
    start.heap = param->heap;
    start.archive = param->archive;
    start.file = param->file;
    start.unk_C = me->common->unk_38;
    start.unk_10 = me->common->unk_8;
    start.camera = camera;
    start.count = 3;
    start.unk_38 = me->unk_C;
    t_DllTradeDemo_000002C0 scene;
    void* first = me->unk_1C;
    void* view = me->unk_38;
    scene.unk_0 = me->unk_14;
    scene.unk_4 = first;
    scene.unk_8 = me->unk_34;
    scene.unk_24 = view;
    scene.unk_28 = me->unk_40;
    scene.unk_C = me->unk_50;
    scene.count = 3;
    scene.unk_4C = param->work;
    scene.unk_50 = param->work;
    me->player = new (param->heap) t_DllTradeDemo_000002C8(start, scene, 0);
    u32 sequence = 0;
    const u8* kind = me->kind;
    if (*kind == 0 || *kind == 4) {
        sequence = 0x44;
    } else if (*kind == 1) {
        sequence = 0x43;
    } else if (*kind == 2) {
        sequence = 0x42;
    } else if (*kind == 3) {
        sequence = 0x40;
    } else if (*kind == 5) {
        sequence = 0x41;
    } else {
        f_DllTradeDemo_000002D0(0, 0, 0);
    }
    f_DllTradeDemo_000002D8(me->player, 0xA2, sequence, 0, -1);
}

