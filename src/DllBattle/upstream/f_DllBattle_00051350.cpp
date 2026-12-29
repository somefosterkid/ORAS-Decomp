// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00051350.cpp
#include "DllBattle/upstream/f_DllBattle_00051350.h"
extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
void* f_DllBattle_000001E8(u32, void*);
Unk_DllBattle_View_f_DllBattle_00051350* f_DllBattle_0009637C(void*, void*, void*, void*, void*);
Unk_DllBattle_View_f_DllBattle_00051350* f_DllBattle_00060FF0(void*, void*, void*, void*, void*);
Unk_DllBattle_View_f_DllBattle_00051350* f_DllBattle_00060C6C(void*, void*, void*, void*, void*);
Unk_DllBattle_View_f_DllBattle_00051350* f_DllBattle_00060404(void*, void*, void*, void*, void*);
Unk_DllBattle_View_f_DllBattle_00051350* f_DllBattle_0005EECC(void*, void*, void*, void*, void*);
}
//! DllBattle:0x00051350 f_DllBattle_00051350
static inline Unk_DllBattle_View_f_DllBattle_00051350* ConstructA(void* memory, void* heap, void* files, Unk_DllBattle_Scene_f_DllBattle_00051350* scene, Unk_DllBattle_Data* data) {
    return f_DllBattle_0009637C(memory, heap, files, scene->unk_80, data->unk_9C4);
}

static inline Unk_DllBattle_View_f_DllBattle_00051350* CreateA(Unk_DllBattle_Pages_f_DllBattle_00051350* me) {
    void* files = me->scene->files;
    void* heap = me->scene->heap;
    void* memory = f_DllBattle_000001E8(0xEC, heap);
    return memory != 0 ? ConstructA(memory, heap, files, me->scene, me->data) : 0;
}
static inline Unk_DllBattle_View_f_DllBattle_00051350* ConstructB(void* memory, void* heap, void* files, Unk_DllBattle_Scene_f_DllBattle_00051350* scene, Unk_DllBattle_Data* data) {
    return f_DllBattle_00060FF0(memory, heap, files, scene->unk_80, data->unk_9C4);
}
static inline Unk_DllBattle_View_f_DllBattle_00051350* CreateB(Unk_DllBattle_Pages_f_DllBattle_00051350* me) {
    void* heap = me->scene->heap;
    void* files = me->scene->files;
    void* memory = f_DllBattle_000001E8(0x310, heap);
    return memory != 0 ? ConstructB(memory, heap, files, me->scene, me->data) : 0;
}
static inline Unk_DllBattle_View_f_DllBattle_00051350* ConstructC(void* memory, void* heap, void* files, Unk_DllBattle_Scene_f_DllBattle_00051350* scene, Unk_DllBattle_Data* data) {
    return f_DllBattle_00060C6C(memory, heap, files, scene->unk_80, data->unk_9C4);
}
static inline Unk_DllBattle_View_f_DllBattle_00051350* CreateC(Unk_DllBattle_Pages_f_DllBattle_00051350* me) {
    void* heap = me->scene->heap;
    void* files = me->scene->files;
    void* memory = f_DllBattle_000001E8(0x100, heap);
    return memory != 0 ? ConstructC(memory, heap, files, me->scene, me->data) : 0;
}
static inline Unk_DllBattle_View_f_DllBattle_00051350* ConstructD(void* memory, void* heap, void* files, Unk_DllBattle_Scene_f_DllBattle_00051350* scene, Unk_DllBattle_Data* data) {
    return f_DllBattle_00060404(memory, heap, files, scene->unk_80, data->unk_9C4);
}
static inline Unk_DllBattle_View_f_DllBattle_00051350* CreateD(Unk_DllBattle_Pages_f_DllBattle_00051350* me) {
    void* files = me->scene->files;
    void* heap = me->scene->heap;
    void* memory = f_DllBattle_000001E8(0x2CC, heap);
    return memory != 0 ? ConstructD(memory, heap, files, me->scene, me->data) : 0;
}
static inline Unk_DllBattle_View_f_DllBattle_00051350* ConstructE(void* memory, void* heap, void* files, Unk_DllBattle_Scene_f_DllBattle_00051350* scene, Unk_DllBattle_Data* data) {
    return f_DllBattle_0005EECC(memory, heap, files, scene->unk_80, data->unk_9C4);
}
static inline Unk_DllBattle_View_f_DllBattle_00051350* CreateE(Unk_DllBattle_Pages_f_DllBattle_00051350* me) {
    void* heap = me->scene->heap;
    void* files = me->scene->files;
    void* memory = f_DllBattle_000001E8(0xF0, heap);
    return memory != 0 ? ConstructE(memory, heap, files, me->scene, me->data) : 0;
}
static inline void CheckGone(Unk_DllBattle_View_f_DllBattle_00051350* view) {
    if (view != 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
}
extern "C" void f_DllBattle_00051350(Unk_DllBattle_Pages_f_DllBattle_00051350* me, u32 kind) {
    switch (kind) {
    case 0:
        CheckGone(me->unk_1C);
        if (me->unk_1C == 0) {
            me->unk_1C = CreateA(me);
        }
        CheckGone(me->unk_20);
        if (me->unk_20 == 0) {
            me->unk_20 = CreateB(me);
        }
        CheckGone(me->unk_24);
        if (me->unk_24 == 0) {
            me->unk_24 = CreateC(me);
        }
        me->unk_1C->SetShown(false);
        me->unk_20->SetShown(false);
        me->unk_24->SetShown(false);
        break;
    case 1:
        CheckGone(me->unk_28);
        if (me->unk_28 == 0) {
            me->unk_28 = CreateD(me);
        }
        CheckGone(me->unk_2C);
        if (me->unk_2C == 0) {
            me->unk_2C = CreateE(me);
        }
        me->unk_28->SetShown(false);
        me->unk_2C->SetShown(false);
        break;
    }
}
