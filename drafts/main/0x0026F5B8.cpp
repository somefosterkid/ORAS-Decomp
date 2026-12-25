//! 0x0026F5B8 sub_main_0026F5B8
// fuzzy twin of 0x002AC23C sub_main_002AC23C (tools/g6/fuzzytwin.py, similarity 0.629)
#include "types.h"
#include "main/sub_main_001712AC.h"
extern "C" int sub_main_001609E0(int param_1,int param_2);
#include "main/Unk_sub_main_002AC23C_Ret1.h"
extern "C" u8 * sub_main_001712AC(void *a0, s32 a1, s32 a2);
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00171F48(...);



extern s32 data_0066AB78;

extern "C" void sub_main_0026F5B8(s32 arg0) {
    sub_main_001609E0(((Unk_sub_main_002AC23C_Ret1 *)sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48(arg0)))->m_30 + 0x18, arg0);
}