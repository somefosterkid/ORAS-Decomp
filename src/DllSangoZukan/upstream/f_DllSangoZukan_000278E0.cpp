// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_000278E0.cpp
#include "DllSangoZukan/upstream/f_DllSangoZukan_000278E0_types.h"

//! DllSangoZukan:0x000278E0 f_DllSangoZukan_000278E0
static void Open(zk_util::ArcBuf* buffer, u32 number, void* heap, void* loader, u32 file, u32 size, u8 align) {
    buffer->Open(loader, number, heap, file, size, align);
}
extern "C" u32 f_DllSangoZukan_000278E0(Unk_PicSys* me) {
    zk_util::ArcBuf* buffer = new (me->heap) zk_util::ArcBuf();
    me->buffer = buffer;
    u32 number = 0x107;
    Open(buffer, number, me->heap, me->loader, 0, 0x3F0, 0x10);
    me->step = (me->step + 1) % 12;
    return 1;
}
