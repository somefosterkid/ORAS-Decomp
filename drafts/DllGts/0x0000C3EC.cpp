//! DllGts:0x0000C3EC sub_DllGts_0000C3EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(u8 *);
extern "C" int sub_DllGts_000001FC(int, int);
extern "C" int sub_DllGts_00000254(int, int, int, int);
extern "C" undefined4 sub_DllGts_000002A4(u8 *, int);
extern "C" int sub_DllGts_0000070C(int, int);
extern "C" int sub_DllGts_00000734(int, int, int);
extern "C" void sub_DllGts_0000C3EC(s32 unused, u8 *param_1, int param_2)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    uVar2 = 0;
    do {
      uVar1 = sub_DllGts_000001F4(param_1);
      sub_DllGts_00000254(uVar1,1,*(undefined4 *)(uVar2 * 8 + 0x1e660),
                          (int)*(char *)(uVar2 * 8 + 0x1e664));
      uVar2 = uVar2 + 1;
    } while (uVar2 < 10);
    iVar3 = *(int *)(param_1 + 0xb8);
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 200),1);
    uVar1 = sub_DllGts_000002A4(param_1,1);
    sub_DllGts_00000734(*(undefined4 *)(param_1 + 200),uVar1,*(undefined4 *)(iVar3 * 4 + 0x1d564));
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      sub_DllGts_000001FC(0,0);
      return;
    }
    uVar2 = 0;
    do {
      uVar1 = sub_DllGts_000001F4(param_1);
      sub_DllGts_00000254(uVar1,1,*(undefined4 *)(uVar2 * 8 + 0x1e700),
                          (int)*(char *)(uVar2 * 8 + 0x1e704));
      uVar2 = uVar2 + 1;
    } while (uVar2 < 10);
    iVar3 = *(int *)(param_1 + 0xc4);
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 200),1);
    uVar1 = sub_DllGts_000002A4(param_1,1);
    sub_DllGts_00000734(*(undefined4 *)(param_1 + 200),uVar1,*(undefined4 *)(iVar3 * 4 + 0));
    return;
  }
  uVar2 = 0;
  do {
    uVar1 = sub_DllGts_000001F4(param_1);
    sub_DllGts_00000254(uVar1,1,*(undefined4 *)(uVar2 * 8 + 0x1e6b0),
                        (int)*(char *)(uVar2 * 8 + 0x1e6b4));
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  iVar3 = *(int *)(param_1 + 0xc0);
  sub_DllGts_0000070C(*(undefined4 *)(param_1 + 200),1);
  uVar1 = sub_DllGts_000002A4(param_1,1);
  sub_DllGts_00000734(*(undefined4 *)(param_1 + 200),uVar1,*(undefined4 *)(iVar3 * 4 + 0x1d558));
  return;
}

