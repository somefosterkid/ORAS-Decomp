//! 0x0051C708 sub_main_0051C708
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0051C708(u8 *param_1,int param_2,undefined4 param_3)
{
  undefined4 param_3_c = param_3;
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0xc);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 0x271b;
    }
    piVar3 = (int *)*puVar2;
    if ((*piVar3 == param_2) && ((code *)piVar3[2] != (code *)0x0)) break;
    puVar2 = (undefined4 *)puVar2[1];
  }
  uVar1 = (*(code *)piVar3[2])(param_1,piVar3[5],piVar3[4],param_3_c);
  return uVar1;
}

