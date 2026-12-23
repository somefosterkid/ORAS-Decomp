//! DllSequence:0x00007360 sub_DllSequence_00007360
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017F00.h"
#include "DllSequence/Unk_DllSequence_vtable_00017F00_10.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Vec3.h"
extern "C" s32 sub_DllSequence_00000348(u8, Vec3 *);
extern "C" s32 sub_DllSequence_0000A518(s32, s32, Vec3 *);


extern "C" void sub_DllSequence_00007360(Unk_DllSequence_vtable_00017F00 *arg0) {
    Vec3 sp0;

    s32 arg0_95 = arg0->m_10[arg0->m_2c].m_c;
    sub_DllSequence_0000A518(arg0_95, arg0->m_30, &sp0);
    sp0.x += arg0->m_34;
    sp0.y += arg0->m_38;
    sp0.z += arg0->m_3c;
    sub_DllSequence_00000348((u8) arg0->m_18, &sp0);
}
