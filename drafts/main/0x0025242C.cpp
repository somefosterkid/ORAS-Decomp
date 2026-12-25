//! 0x0025242C sub_main_0025242C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int param_1, s32, s32);
extern "C" void sub_main_0017EA10(int param_1, s32);
extern "C" void sub_main_002370FC(int param_1,int param_2,uint param_3);
extern "C" void sub_main_0025242C(int *param_1,int param_2,undefined4 param_3,uint param_4)
{
  int iVar1;
  s8 iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_2 + 0x105c;
  sub_main_0017E9BC(iVar1, 0, 0);
  iVar2 = ((int)0xE1A0000D);
  iVar3 = *(int *)(param_2 + 0x1050);
  if (!(-1 < iVar3)) {
    iVar4 = *(int *)(param_2 + 0x1054);
    iVar2 = *(int *)(param_2 + 0x1058);
    sub_main_0017EA10(iVar1, 0);
    param_1[2] = iVar2;
    *param_1 = iVar3;
    param_1[1] = iVar4;
    return;
  }
  else {
    iVar3 = ((int)0xE1A01000);
    if (((*(char *)(param_2 + 0x108e) == '\0') &&
        (iVar4 = *(int *)(param_2 + 0x109c),
        param_4 <= (uint)(*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x18)))) &&
       (iVar3 = ((int)0xEB00007A), param_4 != 0)) {
      sub_main_002370FC(iVar4,param_3,param_4);
    }
    sub_main_0017EA10(iVar1, 0);
    param_1[2] = 0x6f;
    param_1[1] = iVar2;
    *param_1 = iVar3;
    return;
  }
}

