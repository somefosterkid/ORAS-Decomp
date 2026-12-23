//! DllSequence:0x0001058C sub_DllSequence_0001058C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018FA4_10.h"
#include "DllSequence/Unk_DllSequence_vtable_00018FA4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000A28(s32, f32, f32);

extern "C" void sub_DllSequence_0001058C(Unk_DllSequence_vtable_00018FA4 *arg0) {
    Unk_DllSequence_vtable_00018FA4_10 *e = (Unk_DllSequence_vtable_00018FA4_10 *)(arg0->m_10 + (arg0->m_18 * 0x18));
    sub_DllSequence_00000A28(e->m_c, 0.0f, 1.0f);
}
