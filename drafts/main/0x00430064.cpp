//! 0x00430064 sub_main_00430064
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00430064(undefined4 param_1,int param_2,undefined4 param_3,u8 *param_4)
{
  byte bVar1;
  short sVar2;
  int iVar3;
  int ua_r4;
  int iVar4;
  int ua_r5;
  int ua_r6;
  undefined4 ua_r7;
  undefined4 in_cr0;
  
  *(undefined4 *)(ua_r4 + 100) = ua_r7;
  iVar4 = *(int *)(ua_r5 + 100);
  *(char *)(iVar4 + 0x11) = (char)ua_r5;
  *(char *)(param_4 + 1) = (char)iVar4;
  bVar1 = *(byte *)(iVar4 + param_2);
  *(char *)(ua_r6 + 9) = (char)param_4;
  *(int *)(ua_r6 + 0x34) = param_4;
  iVar3 = *(int *)(iVar4 + 100);
  *(uint *)(ua_r5 + 0x70) = (uint)bVar1;
  iVar4 = *(int *)(iVar4 + 0x44);
  *(int *)(ua_r5 + 0x54) = iVar4;
  sVar2 = *(short *)(iVar4 + ua_r5);
  *(int *)(iVar3 + 0x14) = ua_r5;
  *(int *)(ua_r5 + 0x14) = iVar4;
  *(uint *)(sVar2 + 0x54) = (uint)bVar1;
  *(char *)(sVar2 + 1) = (char)param_4;
  coprocessor_load(0,in_cr0,iVar4 * 2 + 0x174);
                    /* WARNING: Bad instruction - Truncating control flow here */
  for (;;) { }
}

