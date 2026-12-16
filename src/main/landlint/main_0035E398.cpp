//! 0x0035E398 sub_main_0035E398
#include "types.h"
#include "main/Unk_sub_main_0035E398_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0035066C(...);
extern "C" s32 sub_main_0035163C(...);
extern "C" s32 sub_main_004C5ECC(...);
extern "C" s32 sub_main_004C5F08(...);




extern "C" s32 sub_main_0035E398(Unk_sub_main_0035E398_Arg0 *arg0) {
    if (arg0->m_8 != 0) {
        sub_main_0035163C(arg0->m_4);
        sub_main_0035066C(arg0->m_4);
        if (sub_main_004C5ECC(arg0->m_4) != 0) {
            return sub_main_004C5F08(arg0->m_4);
        }
    }
    return 2;
}
