//@flags: fpreg
//! 0x0011F244 sub_main_0011F244
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00123574(...);
extern "C" int sub_main_001235A8(int, int);
extern "C" undefined4 sub_main_0012C088(void);
extern undefined4 data_005DE82C;
extern "C" undefined4 * sub_main_0011F244(undefined4 *param_1,undefined4 param_2,uint param_3)
{
  undefined4 uVar1;
  int iVar2;
  int iVar2_c;
  uint uVar3;
  
  uVar1 = data_005DE82C;
  param_1[1] = 0;
  *param_1 = uVar1;
  *(char *)(param_1 + 2) = (char)param_3;
  *(undefined1 *)((int)param_1 + 9) = 0;
  uVar1 = sub_main_00123574(param_3 << 2,param_2);
  uVar3 = 0;
  param_1[1] = uVar1;
  while (uVar3 < param_3) {
      iVar2 = sub_main_001235A8(0x19c,param_2);
      iVar2_c = iVar2;
      if (iVar2_c != 0) {
        uVar1 = sub_main_0012C088();
      } else {
        uVar1 = 0;
      }
      *(undefined4 *)(param_1[1] + uVar3 * 4) = uVar1;
      uVar3 = uVar3 + 1;
  }
  return param_1;
}

