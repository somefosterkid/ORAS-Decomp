//! 0x0034A99C sub_main_0034A99C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0038C980(int param_1,int param_2,int param_3,int param_4);
extern "C" void sub_main_00477D24(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5, int param_6);
extern "C" void sub_main_0034A99C(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  sub_main_00477D24(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x28),param_2,param_3,
                    param_4,0);
  sub_main_0038C980(*(undefined4 *)(param_1 + 0x28),
                    *(undefined4 *)(*(u8 **)(param_1 + 0x14) + 0x1d0),1,0xffffffff);
  *(undefined1 *)(param_1 + 0x30) = 1;
                    /* WARNING: Could not recover jumptable at 0x0034a7d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(u8 **)*(int **)(param_1 + 0x38) + 8))
            (*(int **)(param_1 + 0x38),param_1,*(undefined4 *)(param_1 + 0x14));
  return;
}

