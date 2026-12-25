//! 0x00430072 sub_main_00430072
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00430072(void)
{
  short sVar1;
  int iVar2;
  undefined4 ir_r3;
  int ua_r4;
  int ua_r5;
  int ua_r6;
  int iVar3;
  undefined4 ua_r7;
  undefined4 in_cr0;
  
  *(undefined4 *)(ua_r6 + 0x34) = ir_r3;
  iVar2 = *(int *)(ua_r4 + 100);
  *(undefined4 *)(ua_r5 + 0x70) = ua_r7;
  iVar3 = *(int *)(ua_r4 + 0x44);
  *(int *)(ua_r5 + 0x54) = iVar3;
  sVar1 = *(short *)(iVar3 + ua_r5);
  *(int *)(iVar2 + 0x14) = ua_r5;
  *(int *)(ua_r5 + 0x14) = iVar3;
  *(undefined4 *)(sVar1 + 0x54) = ua_r7;
  *(char *)(sVar1 + 1) = (char)ir_r3;
  coprocessor_load(0,in_cr0,iVar3 * 2 + 0x174);
                    /* WARNING: Bad instruction - Truncating control flow here */
  for (;;) { }
}

