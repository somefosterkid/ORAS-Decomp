//@flags: thumbOs
//! 0x00104EDC sub_main_00104EDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002FFD9A(int, undefined1 *, int, int, int);
extern "C" int sub_main_00304CA4(u8 *, int);
extern "C" undefined4 sub_main_003050C2(u8 *, int);
extern "C" int sub_main_00104EDC(u8 *param_1,undefined1 *param_2,int param_3,undefined4 param_4)
{
  undefined1 *param_2_c = param_2;
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (((param_2_c != (undefined1 *)0x0) && (param_3 != 0)) && (*(int *)(param_1 + 4) << 0x1c < 0)) {
    iVar2 = *(int *)(param_1 + 0x24);
    if ((iVar2 == 0) || (*(uint *)(param_1 + 0x28) <= (uint)(iVar2 + param_3))) {
      for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
        uVar1 = *param_2_c;
        param_2_c = param_2_c + 1;
        uVar3 = sub_main_003050C2(param_1,uVar1);
        iVar4 = sub_main_00304CA4(param_1,uVar3);
        if (iVar4 != 0) {
          return iVar2;
        }
      }
    }
    else {
      sub_main_002FFD9A(iVar2,param_2_c,param_3,param_4,param_4);
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_3;
    }
    return param_3;
  }
  return 0;
}

