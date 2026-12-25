//! 0x0053EF04 sub_main_0053EF04
// twin of 0x0053D498 sub_main_0053D498 (tools/g6/twinxfer.py, distance 0)
//@flags: O2
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00162530(undefined4 *, int);
extern "C" undefined4 *sub_main_00179000(s32, int, undefined4 *);
extern "C" int sub_main_00186220(...);
extern "C" int sub_main_003016E0(int, int);
extern int data_005978B4;
extern int data_005DA47C;
extern "C" int sub_main_0053EF04(s32 unused, Unk_main_vtable_005D66D0 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  puVar1 = (undefined4 *)sub_main_00179000(unused,2,&uStack_10);
  *(int * *)puVar1 = &data_005DA47C;
  puVar1[0x1a] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x1c] = 0;
  *(undefined1 *)(puVar1 + 0x1d) = 1;
  puVar1[0x1e] = 0;
  iVar2 = sub_main_00162530(puVar1 + 0x20,0);
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined4 *)(iVar2 + 0x7c) = 0;
  iVar2 = sub_main_00186220(iVar2 + 0x80,&data_005978B4, 0);
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  { int sb0 = iVar2 + 0x10; *(undefined4 *)(sb0 + 0x0) = 0;
  *(undefined4 *)(sb0 + 0x4) = 0;
  *(undefined4 *)(sb0 + 0x8) = 0; }
  sub_main_003016E0(iVar2 + 0x20,0x160);
  sub_main_003016E0(iVar2 + 0x180,0x160);
  *(undefined4 *)(iVar2 + 0x3E0) = 0;
  *(undefined4 *)(iVar2 + 0x3E4) = 0;
  *(undefined4 *)(iVar2 + 0x3E8) = 0;
  *(undefined4 *)(iVar2 + 0x3EC) = 0;
  *(undefined4 *)(iVar2 + 0x3F0) = 0;
  *(undefined4 *)(iVar2 + 0x3F4) = 0;
  *(undefined4 *)(iVar2 + 0x3F8) = 0;
  *(undefined4 *)(iVar2 + 0x3FC) = 0;
  *(undefined4 *)(iVar2 + 0x400) = 0;
  *(undefined4 *)(iVar2 + 0x404) = 0;
  *(undefined1 *)(iVar2 + 0x408) = 0;
  *(undefined4 *)(iVar2 + 0x40C) = 0;
  return iVar2 + -0x100;
}