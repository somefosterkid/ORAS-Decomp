//! 0x0025E7DC sub_main_0025E7DC
#include "types.h"
#include "proto/sub_main_0029F5F8.h"
#include "proto/sub_main_002AF96C.h"
#include "main/Unk_sub_main_0025E7DC_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(...);
extern "C" s32 sub_main_00241230(...);





extern s32 data_0066AB78;

extern "C" void sub_main_0025E7DC(s32 arg0) {
    sub_main_00241230(((Unk_sub_main_0025E7DC_Ret1 *)sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48(arg0)))->m_40, 0x80, 0);
    sub_main_002AF96C(4);
    sub_main_0029F5F8(arg0);
}
