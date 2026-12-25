//! 0x0017EC30 sub_main_0017EC30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int param_1, s32);
extern "C" void sub_main_0017EA10(int param_1);
extern int data_0017ECC4;
extern int data_0017ECC8;
extern "C" undefined4 * sub_main_0017EC30(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  
  *param_1 = data_0017ECC4;
  param_1[1] = 0;
  iVar1 = data_0017ECC8;
  param_1[2] = 0;
  iVar2 = *(int *)(iVar1 + 0x168);
  if (*(char *)(iVar1 + 6) != '\0') {
    sub_main_0017E9BC(iVar2 + 0x18, 0);
    if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 0x10)) {
      *(undefined4 **)(iVar2 + 8) = param_1;
      *(undefined4 **)(iVar2 + 0xc) = param_1;
    }
    else {
      *(undefined4 **)(*(int *)(iVar2 + 0xc) + 4) = param_1;
      param_1[2] = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 **)(iVar2 + 0xc) = param_1;
    }
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
    sub_main_0017EA10(iVar2 + 0x18);
  }
  return param_1;
}

