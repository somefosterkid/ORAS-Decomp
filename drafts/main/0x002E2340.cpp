//! 0x002E2340 sub_main_002E2340
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001461F4(...);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined4 *sub_main_003016E0(undefined4 *, int);
extern int data_0062ABD0;
extern int data_0062ABD1;
extern undefined4 data_0062ABD8;
extern int data_0062ABE0;
extern "C" int sub_main_0014617C(...);
extern "C" void sub_main_002E2340(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar5;
  
  if (data_0062ABD0 == '\0') {
    iVar2 = sub_main_001461F4(0x76c,1);
    data_0062ABD8 = (longlong)iVar2 * 0x15180;
    data_0062ABD0 = '\x01';
  }
  uVar1 = ((u32)((ulonglong)(data_0062ABD8) >> 32));
  *param_1 = (undefined4)data_0062ABD8;
  param_1[1] = uVar1;
  if (data_0062ABD1 == '\0') {
    iVar2 = sub_main_001461F4(0x866,0xc,0x1f);
    data_0062ABE0 = (longlong)iVar2 * 0x15180 + 0x1517f;
    data_0062ABD1 = '\x01';
  }
  uVar1 = ((u32)((ulonglong)(data_0062ABE0) >> 32));
  param_1[2] = (undefined4)data_0062ABE0;
  param_1[3] = uVar1;
  *(undefined1 *)(param_1 + 4) = 2;
  *(undefined1 *)((int)param_1 + 0x11) = 6;
  *(undefined2 *)((int)param_1 + 0x12) = 0xffff;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 2;
  *(undefined1 *)((int)param_1 + 0x1e) = 2;
  param_1[6] = 4;
  param_1[5] = 0;
  iVar3 = 0;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  iVar5 = 0;
  do {
    iVar3 = iVar3 + 2;
    param_1[iVar5 + 8] = 0xffffffff;
    param_1[iVar2 + 9] = 0xffffffff;
    iVar2 = iVar2 + 2;
  } while (iVar3 < 100);
  *(undefined1 *)((int)param_1 + 0x1f) = 2;
  *(undefined1 *)(param_1 + 0x6d) = 0;
  *(undefined1 *)((int)param_1 + 0x1b5) = 1;
  sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)((int)param_1 + 0x1b6),
                    (Unk_main_vtable_005E1930 *)0x100);
  sub_main_003016E0(param_1 + 0xae,200);
  return;
}

