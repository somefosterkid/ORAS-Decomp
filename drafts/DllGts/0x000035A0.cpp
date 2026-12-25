//@flags: O2
//! DllGts:0x000035A0 sub_DllGts_000035A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" int sub_DllGts_0000030C(int, int, int, int, int);
extern "C" int sub_DllGts_00000314(...);
extern "C" int sub_DllGts_00000324(undefined4 *);
extern undefined4 data_000036BC;
extern u8 data_0001EB74[];
extern int data_000036C8;
extern "C" int sub_DllGts_000035A0(undefined4 *param_1,u8 *param_2,u8 *param_3)
{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  *(undefined1 *)(param_1 + 1) = 0;
  uVar4 = data_000036BC;
  *param_1 = uVar4;
  iVar3 = sub_DllGts_00000324(param_1 + 8);
  *(undefined2 *)(iVar3 + 0x60) = 0;
  *(undefined1 *)(iVar3 + 0x42) = 3;
  *(undefined4 *)(iVar3 + 0x64) = 0;
  *(u8 * *)(iVar3 + -0x38) = param_2;
  *(u8 * *)(iVar3 + -0x14) = param_3;
  *(undefined1 *)(iVar3 + -0x1b) = 0;
  *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(iVar3 + 0x5C) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(iVar3 + 0x64) = *(undefined4 *)(param_2 + 0x5C);
  *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(param_2 + 0x60);
  if (*(char *)(param_3 + 1) == '\0') {
    *(undefined2 *)(iVar3 + 0x60) = *(undefined2 *)(param_3 + 0x224);
    uVar5 = (uint)*(byte *)(param_3 + 0x226);
    if (2 < uVar5) {
      sub_DllGts_000001FC(0, 0, 0);
      uVar5 = 0;
    }
    cVar2 = *(char *)(data_0001EB74 + uVar5);
    iVar1 = data_000036C8;
    if (cVar2 == '\x02') {
      cVar2 = '\x03';
    }
    *(char *)(iVar3 + 0x42) = cVar2;
    uVar4 = 4;
    *(undefined4 *)(iVar3 + 0x64) = *(undefined4 *)(iVar1 + (uint)*(byte *)(param_3 + 0x227) * 4);
  }
  else {
    uVar4 = 5;
  }
  iVar1 = 0x122U;
  *(undefined4 *)(iVar3 + 0x5C) = uVar4;
  sub_DllGts_0000030C(iVar3,iVar1 + -1,0x3000,iVar1,0x10000);
  *(undefined1 *)(iVar3 + -0x1b) = 1;
  sub_DllGts_00000314(*(undefined4 *)(*(int *)(iVar3 + -0x14) + 4),iVar3 + 0x38);
  *(undefined4 *)(iVar3 + -0x10) = 2;
  return iVar3 + -0x60;
}

