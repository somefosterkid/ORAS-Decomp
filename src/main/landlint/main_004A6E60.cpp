//! 0x004A6E60 sub_main_004A6E60
#include "types.h"
#include "main/Unk_sub_main_004A6E60_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_main_0014293C(u8 *, s32);

//! 0x004A6E60 sub_main_004A6E60
extern "C" s32 sub_main_004A6E60(Unk_sub_main_004A6E60_Arg0 *arg0, s32 arg1) {
    
    if ((((sub_main_0014293C((u8 *)arg0, arg1) != 0) ? 1.0f : 0.0f) * arg0->m_10) == 0.0f) {
        return 0;
    }
    return 1;
}
