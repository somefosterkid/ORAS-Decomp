//! 0x002AC23C sub_main_002AC23C
#include "types.h"
#include "main/sub_main_001712AC.h"
#include "proto/sub_main_0017F424.h"
#include "main/Unk_sub_main_002AC23C_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00171F48(...);



extern s32 data_0066AB78;

extern "C" void sub_main_002AC23C(Unk_main_Part_0017F424 *arg0) {
    Unk_main_Obj_002AC23C *obj = ((Unk_sub_main_002AC23C_Ret1 *)sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48(arg0)))->m_30;
    sub_main_0017F424(&obj->m_18, arg0);
}
