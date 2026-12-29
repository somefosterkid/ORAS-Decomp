// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000DFBB4.cpp
#include "Vec3.h"
#include "DllField/upstream/f_DllField_000DFBB4.h"
#include "DllField/upstream/f_DllField_000DFBB4_classes.h"

extern "C" {
void* f_DllField_00066F14(void* a0, u32 a1);
void* f_DllField_000004B0(u32 size, Unk_Heap* heap);
void f_DllField_00005AB8(void* model, Unk_DllField_HeapBox_f_DllField_000DFBB4* heap, void* a2, void* a3, u32 a4);
void f_DllField_00005AC8(void* scene, void* model, u32 a2, u32 a3);
u32 f_DllField_00005AC0(void* model);
}
//! DllField:0x000DFBB4 f_DllField_000DFBB4
inline void* operator new[](__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() {
    return f_DllField_000004B0(size, heap);
}

static void Make(Unk_BubbleWork* work, Unk_DllField_HeapBox_f_DllField_000DFBB4* heap) { work->unk_4 = new (heap->unk_4) t_0039D2B8_f_DllField_000DFBB4[1]; }

extern "C" u32 f_DllField_000DFBB4(void* a0, void* memory, Unk_DllField_Game_f_DllField_000DFBB4* game, void* a3, Unk_DllField_HeapBox_f_DllField_000DFBB4* heap,
                                   void* files) {
    Unk_BubbleWork* work = static_cast<Unk_BubbleWork*>(memory);
    void* data = f_DllField_00066F14(game->unk_1C, 0x12);
    work->unk_0 = heap;
    void* scene = game->unk_14->unk_34;
    Make(work, heap);
    f_DllField_00005AB8(work->unk_4, heap, files, data, 0);
    work->unk_4->Show(0);
    f_DllField_00005AC8(scene, work->unk_4, 0, 9);
    work->unk_4->Show(1);
    return f_DllField_00005AC0(work->unk_4);
}

