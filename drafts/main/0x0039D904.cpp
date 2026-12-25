//@flags: fpreg
//! 0x0039D904 sub_main_0039D904
#include "types.h"
#include "Unk_main_vtable_005DBA50.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002EDCD8(...);
extern "C" void sub_main_0039D904(Unk_main_vtable_005DBA50 *param_1,int param_2,undefined4 param_3, undefined1 param_4,undefined4 param_5,undefined4 param_6)
{
    undefined4 param_6_c3 = param_6;
    undefined4 param_6_c2 = param_6_c3;
    undefined4 param_5_l = param_5;
    int param_2_s = param_2;
    undefined4 param_6_c = param_6_c2;
    undefined4 param_5_c = param_5_l;
    undefined4 uStack_38[11];
    if (param_1 != (Unk_main_vtable_005DBA50 *)0x0 && param_2_s != 0) {
        (*(undefined1 *)&uStack_38[1]) = 1;
        int param_2_in_2 = param_2;
        uStack_38[5] = 0;
        uStack_38[8] = 0;
        uStack_38[6] = 0;
        uStack_38[2] = 0;
        int param_2_in = param_2_in_2;
        uStack_38[4] = param_5_c;
        Unk_main_vtable_005DBA50 * arg1_1 = param_1;
        uStack_38[7] = param_6_c;
        uStack_38[0] = param_3;
        (*(undefined1 *)&uStack_38[9]) = param_4;
        sub_main_002EDCD8(uStack_38,arg1_1,param_2_in);
        return;
    }
    return;
}

