//! 0x004C058C sub_main_004C058C
#include "types.h"
#include "main/Unk_sub_main_004C058C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00176688(...);
extern "C" s32 sub_main_004BFD08(...);


extern "C" void sub_main_004C058C(Unk_sub_main_004C058C_Arg0 *arg0) {
    if (sub_main_00176688(arg0->m_3c) != 0) {
        sub_main_004BFD08();
    }
}
