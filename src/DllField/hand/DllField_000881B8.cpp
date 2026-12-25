//@flags: O2
//! DllField:0x000881B8 sub_DllField_000881B8
#include "types.h"
#include "DllField/Unk_DllField_Batch4561.h"
static __forceinline f32 Max(f32 a, f32 b) { return a > b ? a : b; }
extern "C" void sub_DllField_000881B8(f32 v, Unk_DllField_000881B8 *p)
{
    Unk_sub_DllField_00000FA0 *t = &p->m_4;
    t->m_0 = v;
    t->m_0 = Max(v, 0.01f);
    sub_DllField_00000FA8(t, t->m_4);
    p->m_0 = 1;
}
