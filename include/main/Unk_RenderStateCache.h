#ifndef INCLUDE_MAIN_UNK_RENDERSTATECACHE_H
#define INCLUDE_MAIN_UNK_RENDERSTATECACHE_H
#include "types.h"
#include "main/Unk_sub_main_004BA090.h"
// What the last drawn material left in the GPU (compared and set by 0x00396D84).
struct Unk_RenderStateCache {
    const Unk_004BA090_Res *m_0;    // 0: nothing can be taken over
    s32 m_4;                        // light set
    s32 m_8;                        // depth fog
};
extern "C" Unk_RenderStateCache data_0066ED98;
#endif
