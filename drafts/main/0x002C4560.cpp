//@flags: fpreg
//! 0x002C4560 sub_main_002C4560
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong sub_main_00183FA0(...);
extern "C" undefined4 *sub_main_003016E0(u8 *, int);
extern int data_005B086A;
static ulonglong sub_main_002C4560_body(u8 *param_1, uint param_2, undefined1 param_3, Unk_main_vtable_005DAE24 *param_4, undefined2 param_5, Unk_main_vtable_005DF63C *param_6, uint param_7, s32 k0) {
  Unk_main_vtable_005DF63C *param_6_c = param_6;
  undefined4 uVar1;
  ulonglong uVar2;
  
  if (param_6_c == (Unk_main_vtable_005DF63C *)0x0) {
    if (param_7 != 0) {
      uVar1 = 0xe0e113f6;
      goto LAB_002c43a8;
    }
  }
  else if (200 < param_7) {
    uVar1 = 0xe10113e9;
LAB_002c43a8:
    return ((ulonglong)(param_2) << 32 | (ulonglong)(u32)(uVar1));
  }
  sub_main_00183FA0((Unk_main_vtable_005DAE24 *)(param_1 + 0xc),
                    (Unk_main_vtable_005DAE24 *)&data_005B086A,3);
  *(undefined1 *)(param_1 + 0x14) = param_3;
  *(char *)(param_1 + 0x1d) = (char)param_4;
  *(undefined1 *)(param_1 + 0xf) = 0x15;
  *(uint *)(param_1 + 0x10) =
       param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
       param_2 >> 0x18;
  *(undefined2 *)(param_1 + 0x16) = 0x80;
  *(char *)(param_1 + 0x3f) = (char)param_7;
  *(undefined1 *)(param_1 + 0x1f) = 1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x1c) = k0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  sub_main_003016E0(param_1 + 0x40,200);
  uVar2 = sub_main_00183FA0((Unk_main_vtable_005DAE24 *)(param_1 + 0x40),
                            (Unk_main_vtable_005DAE24 *)param_6_c,param_7);
  *(undefined2 *)(param_1 + 6) = param_5;
  *(undefined1 *)(param_1 + 8) = 1;
  return uVar2 & 0xffffffff00000000;
}

extern "C" ulonglong sub_main_002C4560(u8 *param_1,uint param_2,undefined1 param_3,Unk_main_vtable_005DAE24 *param_4, undefined2 param_5,Unk_main_vtable_005DF63C *param_6,uint param_7) {
    undefined1 param_3_c94 = param_3;
    return sub_main_002C4560_body(param_1, param_2, param_3_c94, param_4, param_5, param_6, param_7, 0);
}

