//! 0x004A0010 sub_main_004A0010
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
extern int data_0062FC34;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" int _Z12sub_0012EF50PvPKv(...);
extern "C" int sub_main_0012EDC8(...);
extern "C" void sub_main_004A0010(u8 *param_1,u8 *param_2,undefined4 param_3,undefined2 param_4)
{
  int iVar1;
  int ua_r4;
  int ua_r5;
  int ua_r6;
  Unk_main_vtable_005DDC08 *ua_r7;
  undefined1 ua_r8;
  undefined4 ua_r10;
  
  *(undefined2 *)(param_1 + 0x3a) = param_4;
  *(undefined2 *)(param_1 + 0x3e) = *(undefined2 *)(param_2 + 0x3e);
  *(u8 * *)(ua_r5 + 8) = param_1;
  if (*(char *)(*(int *)(ua_r4 + 4) + 0x14) == '\0') {
    *(undefined1 *)(*(int *)(ua_r4 + 4) + 0x14) = ua_r8;
  }
  if (*(char *)(*(int *)(ua_r4 + 4) + 0x16) == '\0') {
    *(undefined1 *)(*(int *)(ua_r4 + 4) + 0x16) = ua_r8;
  }
  if (*(char *)(ua_r6 + 1) == '\0') {
    if (*(short *)(ua_r6 + 4) != -1) {
      iVar1 = _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x40);
      _Z12sub_0012EF50PvPKv(iVar1,&data_0062FC34 + *(short *)(ua_r6 + 4));
      *(int *)(*(int *)(ua_r4 + 4) + 0x1c) = iVar1;
    }
  }
  else if ((*(char *)(ua_r6 + 1) == '\x01') && (*(short *)(ua_r6 + 4) != -1)) {
    iVar1 = _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x40);
    sub_main_0012EDC8(iVar1,*(short *)(ua_r6 + 4) * 0x10 + 0x5f41b8);
    *(int *)(*(int *)(ua_r4 + 4) + 0x1c) = iVar1;
  }
  *(undefined4 *)(*(int *)(ua_r4 + 4) + 0x20) = ua_r10;
  return;
}

