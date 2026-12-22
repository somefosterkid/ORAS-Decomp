//! DllSequence:0x0000CCD4 sub_DllSequence_0000CCD4
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_0001886C.h"
#include "DllSequence/Unk_DllSequence_vtable_0001886C_C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllSequence_vtable_0001886C_Poly;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSequence_000008B0(s32, int, s32, s32, int);
extern "C" Unk_DllSequence_vtable_0001886C_Poly *sub_DllSequence_000008B8(s32, s32, s32);



extern "C" void sub_DllSequence_0000CCD4(Unk_DllSequence_vtable_0001886C *arg0, s32 arg3) {
    s32 temp_r0_2;
    Unk_DllSequence_vtable_0001886C_C *temp_r0;
    Unk_DllSequence_vtable_0001886C_C *temp_r0_3;

    temp_r0 = arg0->m_c;
    if (temp_r0->m_2e8 != 0) {
        sub_DllSequence_00000220(0, 0, 0);
        return;
    }
    temp_r0_2 = sub_DllSequence_000008B0(temp_r0->m_6c, 0, temp_r0->m_4, temp_r0->m_8, 0x20000);
    arg0->m_c->m_2e8 = temp_r0_2;
    temp_r0_3 = arg0->m_c;
    arg0->m_34 = sub_DllSequence_000008B8(temp_r0_3->m_4, temp_r0_3->m_8, temp_r0_2);
}
