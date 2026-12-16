//@flags: fpreg
//! DllSequence:0x00008FF0 sub_DllSequence_00008FF0
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00008FF0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000358(...);
extern "C" s32 sub_DllSequence_000004A0(u8, s32, f32);
extern "C" s32 sub_DllSequence_000004A8(u8, f32);



extern "C" void sub_DllSequence_00008FF0(Unk_sub_DllSequence_00008FF0_Arg0 *arg0) {
    sub_DllSequence_00000358((u8) arg0->m_18, (u16) arg0->m_34, (u8) arg0->m_38, 0, 0);
    sub_DllSequence_000004A0((u8) arg0->m_18, 0, (f32) arg0->m_2C);
    sub_DllSequence_000004A8((u8) arg0->m_18, (f32) arg0->m_30);
}
