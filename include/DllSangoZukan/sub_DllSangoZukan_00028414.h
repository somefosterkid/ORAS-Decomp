#ifndef INCLUDE_DLLSANGOZUKAN_SUB_DLLSANGOZUKAN_00028414_H
#define INCLUDE_DLLSANGOZUKAN_SUB_DLLSANGOZUKAN_00028414_H

#include "types.h"
class Unk_main_Heap;
class Unk_DllSangoZukan_vtable_000312C8;

// what the queue is built from
struct Unk_DllSangoZukan_vtable_000312C8_Params {
    Unk_main_Heap *m_0;
    u32 m_4;
    u32 m_8;
    s32 m_c;
    u32 m_10;
};

// the constructor of Unk_DllSangoZukan_vtable_000312C8
extern "C" Unk_DllSangoZukan_vtable_000312C8 *sub_DllSangoZukan_00028414(void *mem, const Unk_DllSangoZukan_vtable_000312C8_Params *params);

#endif
