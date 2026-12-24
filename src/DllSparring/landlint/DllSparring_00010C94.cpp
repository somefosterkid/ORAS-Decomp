//! DllSparring:0x00010C94 sub_DllSparring_00010C94
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_000193C8.h"

extern "C" Unk_DllSparring_vtable_000198A8 *sub_DllSparring_00010C94(s32 unused0, Unk_main_Heap *heap, u32 arg) {
    Unk_DllSparring_vtable_000193C8 *p = new (heap) Unk_DllSparring_vtable_000193C8;
    p->vf5(arg);
    return p;
}
