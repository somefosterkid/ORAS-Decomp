//@flags: fpreg
//! DllSparring:0x00010D54 sub_DllSparring_00010D54
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019568.h"

extern "C" Unk_DllSparring_vtable_000198A8 *sub_DllSparring_00010D54(s32 unused0, Unk_main_Heap *heap, u32 arg) {
    Unk_DllSparring_vtable_00019568 *p = new (heap) Unk_DllSparring_vtable_00019568;
    p->vf5(arg);
    return p;
}
