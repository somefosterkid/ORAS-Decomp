//@flags: fpreg
//! 0x00455EA4 sub_main_00455EA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005F45C8[];
extern "C" void sub_main_0014EA9C(...);  //retcall
extern "C" undefined8 sub_main_00455EA4(u8 *param_1,int param_2,undefined4 param_3)
{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  if ((*(char *)(param_1 + 2) == '\0') && (piVar2 = *(int **)(param_1 + 0x10), piVar2 != (int *)0x0)
     ) {
    iVar1 = (**(code **)(*piVar2 + 0xa8))(piVar2,*(undefined4 *)(data_005F45C8 + param_2 * 4));
    if (iVar1 >= 0) {
                    /* WARNING: Could not recover jumptable at 0x00455cf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piVar2 + 0xb4))(piVar2,iVar1,param_3);
      return uVar3;
    }
    return ((ulonglong)(iVar1) << 32 | (ulonglong)(u32)(iVar1));
  }
    sub_main_0014EA9C();  //retcall
  return 0;
}

