// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000E34CC.cpp
#include "Vec3.h"
#include "DllField/upstream/f_DllField_000E34CC.h"
#include "DllField/upstream/f_DllField_000E34CC_classes.h"

extern "C" {
extern Unk_DllField_Camera_f_DllField_000E34CC* data_DllField_00142190;
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() {
    return f_DllField_000001F8(size, heap);
}

inline Unk_DllField_Camera_f_DllField_000E34CC* GetCamera() {
    if (data_DllField_00142190 == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    return data_DllField_00142190;
}

//! DllField:0x000E34CC f_DllField_000E34CC
extern "C" {
void f_DllField_000E3C4C(void* a0, Unk_WaterWork* work, Unk_DllField_Game_f_DllField_000E34CC* game, void* a3, Unk_DllField_HeapBox_f_DllField_000E34CC* heap, void* files);
u32 f_DllField_00000D90(void* a0);
void f_DllField_00065E28(void* a0, void* a1);
void f_DllField_00065D44(void* a0, void* a1);
}
static inline void Mark(Unk_WaterWork* work, u32 kind, u8 on) {
    if (kind == 0x113 || kind == 0xFD || kind == 0x109) {
        work->unk_25 = on;
    }
}

extern "C" void f_DllField_000E34CC(void* a0, Unk_WaterWork* work, Unk_DllField_Game_f_DllField_000E34CC* game, void* a3, Unk_DllField_HeapBox_f_DllField_000E34CC* heap,
                                    void* files) {
    f_DllField_000E3C4C(a0, work, game, a3, heap, files);
    if (work->unk_24) {
        u32 kind = f_DllField_00000D90(work->unk_0);
        Mark(work, kind, 1);
        f_DllField_00065E28(a0, work);
        f_DllField_00065D44(a0, work);
    }
}

