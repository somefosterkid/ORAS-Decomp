//@flags: O2
//! 0x00100AB8 sub_main_00100AB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002FFB74(uint *, int, undefined *, int);
extern int data_00100AC4;
extern int data_00100AC8;
extern "C" void sub_main_00100AB8(uint *param_1,undefined4 param_2,int param_3)
{
  int iVar1;
  uint *puVar2;
  int *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar3_s;
  
  puVar2 = (uint *)(param_3 + 7U & 0xfffffff8);
  uVar6 = puVar2[1];
  iVar1 = 0;
  { uVar4 = *puVar2; for (;;) { if (!( uVar4 != 0 || uVar6 != 0)) break; 
    *(byte *)((int)param_1 + iVar1 + 0x24) = ((byte)uVar4 & 7) + 0x30;
    uVar7 = uVar6 << 0x1d;
    iVar1 = iVar1 + 1;
    uVar6 = uVar6 >> 3;
    uVar4 = uVar4 >> 3 | uVar7; } }
  uVar5 = 0;
  puVar3 = &data_00100AC4;
  if (((int)(*param_1 << 0x1c) < 0) && ((*param_1 & 0x20) != 0 || iVar1 != 0)) {
    uVar5 = 1;
    puVar3 = &data_00100AC8;
    param_1[7] = param_1[7] - 1;
  }
  sub_main_002FFB74(param_1,iVar1,puVar3_s,uVar5);
  return;
}

