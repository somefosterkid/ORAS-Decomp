//! 0x0012B724 sub_main_0012B724
#include "types.h"
#include "main/Unk_sub_main_0012B724_Arg0.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



#include "glob/Unk_data_006174F8.h"
#include "gdata/main/glob_Unk_data_006174F8.h"

extern "C" void sub_main_0012B724(Unk_sub_main_0012B724_Arg0 *arg0) {
    if (arg0 != 0) {
        CopyBlockTo<u32, 2>((u32 *) &arg0->m_0, (const u32 *) &data_006174F8.m_0);
    }
}
