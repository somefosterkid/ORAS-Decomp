//! 0x00242EDC sub_main_00242EDC
#include "types.h"
#include "main/Unk_sub_main_00242EDC_Arg0.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



#include "glob/Unk_data_0059890C.h"
extern Unk_data_0059890C data_0059890C;

extern "C" void sub_main_00242EDC(Unk_sub_main_00242EDC_Arg0 *arg0) {
    CopyBlockTo<u32, 2>((u32 *) &arg0->m_0, (const u32 *) &data_0059890C.m_0);
}
