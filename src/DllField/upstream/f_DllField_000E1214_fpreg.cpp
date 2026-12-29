//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000E1214.cpp
#include "Vec3.h"
#include "DllField/upstream/f_DllField_000E1214.h"

extern "C" {
extern Unk_DllField_Camera_f_DllField_000E1214* data_DllField_00142190;
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00003900(void* a0, const Vec3* a1);
void* f_DllField_00066F14(void* a0, u32 a1);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
void f_DllField_00005AB8(void* model, Unk_DllField_HeapBox_f_DllField_000E1214* heap, void* a2, void* a3, u32 a4);
void f_DllField_00005AC8(void* scene, void* model, u32 a2, u32 a3);
}

inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() {
    return f_DllField_000001F8(size, heap);
}

inline Unk_DllField_Camera_f_DllField_000E1214* GetCamera() {
    if (data_DllField_00142190 == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    return data_DllField_00142190;
}
//! DllField:0x000E1214 f_DllField_000E1214
extern const u32 data_DllField_000F4964[];

static inline const Vec3* CameraPlace() {
    if (data_DllField_00142190 == 0) {
        f_DllField_00000420(0, 0, 0);
        if (data_DllField_00142190 == 0) {
            return 0;
        }
    }
    return data_DllField_00142190->unk_18;
}

extern "C" void f_DllField_000E1214(void* a0, void* memory, Unk_DllField_Game_f_DllField_000E1214* game, void* a3, Unk_DllField_HeapBox_f_DllField_000E1214* heap,
                                    void* files) {
    Unk_DllField_ModelWork_f_DllField_000E1214* work = static_cast<Unk_DllField_ModelWork_f_DllField_000E1214*>(memory);
    void* scene = game->unk_14->unk_34;
    work->unk_4 = 0;
    u32 kind = data_DllField_000F4964[0];
    void* data = f_DllField_00066F14(game->unk_1C, kind);
    work->unk_0 = new (heap->unk_4) t_DllField_00005B88_f_DllField_000E1214;
    f_DllField_00005AB8(work->unk_0, heap, files, data, 0);
    f_DllField_00003900(work->unk_0, CameraPlace());
    f_DllField_00005AC8(scene, work->unk_0, 0, 0);
    f_DllField_00000328(0xA00D4, 0, -1, 0);
}
