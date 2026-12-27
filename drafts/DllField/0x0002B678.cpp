//! DllField:0x0002B678 sub_DllField_0002B678
#include "DllField/Unk_DllField_MapBlockParts.h"

__forceinline s32 MapBlockSharedIndex(u32 id)
{
    for (u32 i = 0; i < 13; i++) {
        if (data_DllField_000F10D8[i] == id) {
            return i;
        }
    }
    return -1;
}

extern "C" void sub_DllField_0002B678(Unk_DllField_MapBlockParts *self, Unk_DllField_Heap *heap, Unk_DllField_MapBlockCtx ctx, Unk_DllField_MapBlockArc *arc)
{
    Unk_DllField_Heap * h6_1 = heap;
    Unk_DllField_MapBlockArc * h5 = arc;
    Unk_DllField_MapBlockSys * h1 = ctx.m_4;
    Unk_DllField_Heap * h0 = h6_1;
    if (self->m_0 == 0) {
        self->m_0 = new (heap) Unk_sub_DllField_00005CC0[13];
        self->m_8 = 165;
        self->m_4 = new (h0) Unk_sub_00374E7C[self->m_8];
        for (u32 i = 0; i < self->m_8; i++) {
            const s32 idx = MapBlockSharedIndex(i + 8);
            s32 h6_0 = 8;
            if (idx != -1) {
                s32 h2 = (s32) idx;
                s32 h4 = 8;
                if (!sub_DllField_00001740(&self->m_0[(h2)], h1, sub_DllField_00000F80(h5, i + h4), 0, 0, 2)) {
                    sub_DllField_00000420(0, 0, 0);
                }
            } else {
                const s32 &k = 0;
                const s32 &k_2 = 1;
                Unk_DllField_MapBlockArc * h3 = h5;
                sub_DllField_00001A40(&self->m_4[i], ctx, sub_DllField_00000F80(h3, i + h6_0), k, k_2);
            }
        }
    }
}
