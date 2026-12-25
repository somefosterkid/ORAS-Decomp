//! 0x0042F0A0 sub_main_0042F0A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0014E3E4(...);
extern "C" void sub_main_00170414(...);
extern "C" undefined4 sub_main_002CB060(...);
extern "C" int sub_main_002CB5E4(...);
extern "C" int sub_main_002CBB30(...);
extern "C" int sub_main_002CC3C0(...);
extern "C" undefined4 * sub_main_0042F058(...);
extern "C" void sub_main_0042F0A0(int *param_1)
{
  int iVar1;
  int **ppiVar2;
  int *piStack_18;
  int iStack_14;
  int *piStack_10;
  
  sub_main_0042F058();
  if (param_1[0xe] != 0) {
    ppiVar2 = (int **)0x0;
    iVar1 = *((u32 *)0xE2400034U);
    *(undefined1 *)(param_1 + 0xc) = 0;
    piStack_18 = (int *)0x0;
    iStack_14 = 0;
    piStack_10 = (int *)0x0;
    if (*(u8 *)(param_1 + 0x132) != '\0') {
      piStack_18 = param_1 + 0x132;
      ppiVar2 = &piStack_18;
    }
    if (*(char *)((int)param_1 + 0x4d2) != '\0') {
      iStack_14 = (int)param_1 + 0x4d2;
      ppiVar2 = &piStack_18;
    }
    if (*(u8 *)(param_1 + 0x137) != '\0') {
      piStack_10 = param_1 + 0x137;
      ppiVar2 = &piStack_18;
    }
    iVar1 = sub_main_002CBB30(param_1[0xe],iVar1 + 0x460,param_1 + 0x10,ppiVar2,0x1e);
    param_1[0xf] = iVar1;
    if (iVar1 < 0) {
      sub_main_0014E3E4(param_1);
      return;
    }
    sub_main_0042F058(param_1);
    sub_main_002CC3C0((byte *)param_1[0xe]);
    sub_main_0042F058(param_1);
    sub_main_0042F058(param_1 + 0x12,0x400);
    sub_main_002CB060(param_1[0xe],param_1 + 0x12,0x400);
    sub_main_0042F058(param_1);
    param_1[0xd] = 0;
    sub_main_0042F058(param_1 + 0x12,0x400);
    iVar1 = sub_main_002CB5E4(param_1[0xe],param_1 + 0xd,param_1[10],param_1[0xb],param_1 + 0x12,
                              0x400,0);
    if (-1 < iVar1) {
      sub_main_0042F058(param_1);
      *(undefined1 *)(param_1 + 0xc) = 1;
    }
  }
  if (*(char *)((int)param_1 + 0x26) == '\0') {
    (**(code **)(*param_1 + 0x14))(param_1);
    if (*(u8 *)(param_1 + 9) != '\0') {
      sub_main_00170414(param_1 + 5);
    }
    *(undefined1 *)((int)param_1 + 0x26) = 1;
  }
  return;
}

