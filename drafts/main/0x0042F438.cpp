//@flags: fpreg
//! 0x0042F438 sub_main_0042F438
#include "types.h"
#include "main/Unk_main_flow_0014E3AC_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_0014E3E4(int *param_1);
extern "C" int sub_main_002C6F50(u8 *);
extern "C" int sub_main_002C7F78(undefined4 param_1, u8 *);
extern "C" void sub_main_003A810C(uint param_1,int param_2);
extern int data_0062F7E0;
extern "C" void sub_main_0042F438(u8 *param_1)
{
  int iVar1;
  
  if (data_0062F7E0 != 0) {
    while (*(int *)(data_0062F7E0 + 4) != 0) {
      sub_main_00133218((Unk_main_vtable_005DAE24 *)0xf4240,(Unk_main_vtable_005D66D0 *)0x0);
    }
  }
  *(undefined1 *)(param_1 + 0x2c) = 0;
  iVar1 = sub_main_002C7F78(0xffffffff,param_1 + 0x34);
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar1 == -0x27bf07ba) {
    sub_main_002C6F50(param_1 + 0x34);
  }
  else {
    if (-1 < iVar1 || iVar1 == -0x27bf07bb) {
      if (iVar1 == -0x27bf07bb) goto LAB_0042f298;
      if (*(short *)(param_1 + 4) != 0) {
        *(undefined1 *)(param_1 + 0x2c) = 1;
      }
    }
    sub_main_0014E3E4((int *)((Unk_main_flow_0014E3AC_A0 *)param_1));
  }
LAB_0042f298:
  if (data_0062F7E0 != 0) {
    while (*(int *)(data_0062F7E0 + 4) != 0) {
      sub_main_00133218((Unk_main_vtable_005DAE24 *)0xf4240,(Unk_main_vtable_005D66D0 *)0x0);
    }
  }
  sub_main_003A810C(0x10,0);
  return;
}

