//! 0x0012638C sub_main_0012638C
// fuzzy twin of DllBattleMatch:0x00004A7C sub_DllBattleMatch_00004A7C (tools/g6/fuzzytwin.py, similarity 0.410)
#include "types.h"
extern "C" s32 sub_main_00133F48(void *a0);
#include "DllBattleMatch/sub_DllBattleMatch_000003DC.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00004A7C_temp_r4_C.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00004A7C_temp_r4.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00004A7C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001260B4(...);
extern "C" s32 sub_DllBattleMatch_0000051C(...);
extern "C" s32 sub_main_0017E458(...);
extern "C" s32 sub_main_0012607C(...);






#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "glob/Unk_data_00616DD8.h"
extern "C" Unk_data_00616DD8 data_00616DD8;
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" void sub_main_00124C00(void);
extern "C" void sub_main_00125140(undefined4 param_1,undefined4 param_2);
extern "C" int sub_main_0012605C(int);
extern "C" void sub_main_001261A0(void);
extern "C" void sub_main_001261CC(int param_1);
extern "C" int sub_main_00126244(void);
extern "C" int sub_main_001265A4(void);
extern "C" void sub_main_00126A8C(void);
extern "C" void sub_main_00133218(...);
extern "C" uint sub_main_00133EDC(void);
extern "C" bool sub_main_00133F58(void);
extern "C" int sub_main_001340EC(undefined4 param_1);
extern "C" int sub_main_00134400(...);
extern int data_00616DDC;
extern "C" s32 sub_main_0012638C(Unk_sub_DllBattleMatch_00004A7C_Arg0 *arg0) {
    s32 temp_r5;
    Unk_sub_DllBattleMatch_00004A7C_temp_r4 *temp_r4;

    temp_r4 = arg0->m_24;
    sub_DllBattleMatch_000003DC();
    if (!(sub_main_001260B4() != 0)) {
        sub_DllBattleMatch_000003DC();
        if (sub_main_0017E458() != 0) {
            temp_r4->m_c->m_c = 1;
            sub_DllBattleMatch_000003DC();
            sub_DllBattleMatch_0000051C();
        }
    } else {
        temp_r4->m_c->m_d = 1;
        sub_DllBattleMatch_000003DC();
        sub_DllBattleMatch_0000051C();
    }
    temp_r5 = sub_main_00133F48(temp_r4);
    if (temp_r5 != 0) {
      sub_main_0012607C(1);
    }
    if (temp_r5 != 0) {
        return 0;
    }
    return 1;
}