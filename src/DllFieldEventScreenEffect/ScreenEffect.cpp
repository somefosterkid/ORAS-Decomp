#include "DllFieldEventScreenEffect/ScreenEffect.h"

void* f_DllFieldEventScreenEffect_00000180(u32);
void* f_DllFieldEventScreenEffect_00000188(u32, void*);
void* f_DllFieldEventScreenEffect_00000190(void*, void*);
void* f_DllFieldEventScreenEffect_00000198(u32);
void f_DllFieldEventScreenEffect_000001A0(void*, void*, u32, u32);

// 0x280 (Set): the 8-byte size arg is stack-passed and copied with vldm in the game; ours uses s0/s1 (not matched)
void ScreenEffect::Set(ScreenEffectPos pos, ScreenEffectSize size)
{
    m_pos = pos;
    m_size = size;
}

//! DllFieldEventScreenEffect:0x000002A4 _ZN12ScreenEffect4InitEj
void ScreenEffect::Init(u32 arg)
{
    m_heapA = f_DllFieldEventScreenEffect_00000180(8);
    m_heapB = f_DllFieldEventScreenEffect_00000180(9);
    void* p = f_DllFieldEventScreenEffect_00000188(0xc, m_heapA);
    if (p) p = f_DllFieldEventScreenEffect_00000190(p, m_heapA);
    m_3c = p;
    p = f_DllFieldEventScreenEffect_00000188(0xc, m_heapB);
    if (p) p = f_DllFieldEventScreenEffect_00000190(p, m_heapB);
    m_40 = p;
    m_30 = f_DllFieldEventScreenEffect_00000198(arg);
    f_DllFieldEventScreenEffect_000001A0(m_30, m_heapA, m_pos.x, 0);
}
