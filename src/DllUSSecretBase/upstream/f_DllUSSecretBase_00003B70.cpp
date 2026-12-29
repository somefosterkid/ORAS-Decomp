// from lovinitvernon/oras-decomp (CC0), src/DllUSSecretBase/unsorted/f_DllUSSecretBase_00003B70.cpp
// file: src/main/unsorted/f_DllUSSecretBase_00003B70__DllUSSecretBase_0x00003B70.cpp
#include "types.h"
#include "DllUSSecretBase/upstream/f_DllUSSecretBase_00003B70.h"
extern "C" const u32* const data_DllUSSecretBase_00019C40[];
extern void f_DllUSSecretBase_00000290(u32 id, int a, int b, int c);

//! DllUSSecretBase:0x00003B70 f_DllUSSecretBase_00003B70
static u32 At(u16 index, const u32* sounds) {
    return sounds[index];
}

void f_DllUSSecretBase_00003B70(Unk_DllUSSecretBase_GoodsModelOnpuMat* self) {
    u32 index = self->goods_id - 0x9e;
    u8 variant = self->variant;
    f_DllUSSecretBase_00000290(At(index, data_DllUSSecretBase_00019C40[variant]), 0, -1, 0);
}
