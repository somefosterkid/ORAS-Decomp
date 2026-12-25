//! DllField:0x0003832C _ZN18Unk_DllField_3832CC1EP22Unk_DllField_3832C_Argii
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_3832C.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllField_00000280(void *mem, Unk_main_Heap *heap);
extern "C" Unk_main_Heap *sub_DllField_00000560(Unk_main_Heap *parent, u32 id, u32 size, u32 kind, int fromBack);

Unk_DllField_3832C::Unk_DllField_3832C(Unk_DllField_3832C_Arg *arg, s32 a, s32 b)
    : m_130(0), m_134(a), m_138(b), m_704(0) {
    m_4 = arg->m_8;
    m_0 = arg->m_C;
    m_8 = arg->m_10;
    m_C = arg->m_14;
    m_704 = arg->m_18;
    m_34 = 0;
    m_B4.m_78 = 0;
    m_130 = 0;
    Unk_DllField_3832C_HeapRef * v_0 = arg->m_0;
    m_18 = sub_DllField_00000560(v_0->m_4, 0x11B, 0x5000, 0, 0);
    const s32 &k = 0x11C;
    const s32 &k_2 = 0xB0000;
    const s32 &k_3 = 0;
    Unk_DllField_3832C_HeapRef * v_4 = arg->m_4;
    m_1C = sub_DllField_00000560(v_4->m_4, 0x11C, 0xB0000, 0, 0);
    void *p = sub_DllField_000001F8(0xC, m_18);
    if (p != 0) {
        p = sub_DllField_00000280(p, m_18);
    }
    m_20 = p;
    void *q = sub_DllField_000001F8(0xC, m_1C);
    if (q != 0) {
        q = sub_DllField_00000280(q, m_1C);
    }
    m_24 = q;
    m_130 = 0;
}
