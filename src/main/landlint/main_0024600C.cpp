//! 0x0024600C sub_main_0024600C
#include "types.h"
#include "main/Unk_sub_main_0024600C_Arg0.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



#include "glob/Unk_data_00598984.h"
extern Unk_data_00598984 data_00598984;

extern "C" void sub_main_0024600C(Unk_sub_main_0024600C_Arg0 *arg0) {
    CopyBlockTo<u32, 2>((u32 *) &arg0->m_0, (const u32 *) &data_00598984.m_0);
}
