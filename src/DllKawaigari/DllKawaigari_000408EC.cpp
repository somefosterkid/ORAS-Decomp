//! DllKawaigari:0x000408EC sub_DllKawaigari_000408EC
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/KgTouchArg.h"
#include "proto/sub_00392F00.h"

extern "C" u32 sub_DllKawaigari_000408EC(void *self, const KgTouchArg *src)
{
    Unk_KawaigariSub *sub = data_DllKawaigari_0010CD64.m_4;
    sub_00392F00(sub->m_18, Vec3Init(src->m_pos.x, src->m_pos.y, 0.0f));
    return 1;
}
