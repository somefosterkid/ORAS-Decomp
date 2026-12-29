//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000DCD70.cpp
#include "Vec3.h"
#include "DllField/upstream/f_DllField_000DCD70.h"
#include "DllField/upstream/f_DllField_000DCD70_classes.h"

extern "C" {
void* f_DllField_00066F14(void* a0, u32 a1);
void* f_DllField_000004B0(u32 size, Unk_Heap* heap);
void f_DllField_00005AB8(void* model, Unk_DllField_HeapBox_f_DllField_000DCD70* heap, void* a2, void* a3, u32 a4);
void f_DllField_00005AC8(void* scene, void* model, u32 a2, u32 a3);
}
//! DllField:0x000DCD70 f_DllField_000DCD70
inline void* operator new[](__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() {
    return f_DllField_000004B0(size, heap);
}

static void Open(Unk_RainWork* work, u16 none, void* data, void* files) {
    f_DllField_00005AB8(work->unk_4, work->unk_0, files, data, none);
}

extern "C" void f_DllField_000DCD70(void* a0, void* memory, Unk_DllField_Game_f_DllField_000DCD70* game, void* a3, Unk_DllField_HeapBox_f_DllField_000DCD70* heap,
                                    void* files) {
    Unk_RainWork* work = static_cast<Unk_RainWork*>(memory);
    void* data = f_DllField_00066F14(game->unk_1C, 0x89);
    work->unk_0 = heap;
    work->unk_4 = new (heap->unk_4) t_0039D2B8[1];
    void* scene = game->unk_14->unk_34;
    Open(work, 0, data, files);
    work->unk_4->Show(0);
    f_DllField_00005AC8(scene, work->unk_4, 0, 9);
    work->unk_8 = 0;
}

