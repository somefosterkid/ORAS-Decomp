//@flags: O2
//! 0x0017FFFC sub_main_0017FFFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0017FFFC(undefined4 *param_1,int param_2,int param_3,int param_4)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = 4;
  do {
    iVar1 = iVar2 * 4;
    puVar3 = (undefined4 *)(param_2 + *(int *)(param_4 + iVar1) * 4);
    iVar2 = iVar2 + -1;
    *param_1 = *puVar3;
    puVar4 = puVar3 + param_3 * 2;
    param_1[1] = puVar3[param_3];
    param_1[2] = puVar3[1];
    param_1[3] = puVar3[param_3 + 1];
    param_1[4] = *puVar4;
    param_1[5] = puVar4[param_3];
    puVar3 = param_1 + 7;
    param_1[6] = puVar4[1];
    *puVar3 = puVar4[param_3 + 1];
    param_1 = param_1 + 8;
  } while (0 < iVar2);
  return;
}

