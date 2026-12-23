//! DllSequence:0x0000B99C sub_DllSequence_0000B99C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018600.h"
#include "DllSequence/Unk_DllSequence_vtable_00018600_C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000007E0(s32, f32, f32, f32, f32);

//! DllSequence:0x0000B99C sub_DllSequence_0000B99C
extern "C" void sub_DllSequence_0000B99C(Unk_DllSequence_vtable_00018600 *arg0) {
    
    sub_DllSequence_000007E0(arg0->m_c->m_c, arg0->m_3c, arg0->m_40, arg0->m_44, 0.0f);
}
