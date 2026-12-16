//! 0x0025C980 sub_main_0025C980
#include "types.h"
#include "proto/sub_main_002A904C.h"
#include "proto/sub_main_0029F554.h"
#include "main/Unk_sub_main_0025C980_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(...);
extern "C" s32 sub_main_004B0F5C(...);





extern s32 data_0066AB78;

extern "C" void sub_main_0025C980(Unk_sub_main_0025C980_Arg0 *arg0) {
    s32 afret0 = sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48(arg0));
    if (sub_main_004B0F5C(afret0) != 0) {
        sub_main_0029F554(arg0);
        return;
    }
    sub_main_002A904C(arg0->m_40);
}
