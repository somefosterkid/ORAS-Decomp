//@flags: fpregO2
//! 0x001C17B8 sub_main_001C17B8
#include "types.h"
#include "main/Unk_sub_main_001C17B8_Arg0.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



#include "glob/Unk_data_00586C20.h"
extern Unk_data_00586C20 data_00586C20;

extern "C" void sub_main_001C17B8(Unk_sub_main_001C17B8_Arg0 *arg0) {
    Unk_sub_main_001C17B8_Arg0 *arg0_c = arg0;
    CopyBlockTo<f32, 7>((f32 *) &arg0_c->m_0, (const f32 *) &data_00586C20.m_0);
}
