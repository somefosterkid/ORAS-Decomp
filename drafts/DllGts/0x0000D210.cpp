//! DllGts:0x0000D210 sub_DllGts_0000D210
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(u8 *);
extern "C" int sub_DllGts_000001FC(int);
extern "C" int sub_DllGts_00000254(int, int, int, int);
extern "C" undefined4 sub_DllGts_000002A4(u8 *, int);
extern "C" int sub_DllGts_0000070C(int, int);
extern "C" int sub_DllGts_00000734(int, int, int);
extern "C" void sub_DllGts_0000D210(u8 *param_1,int param_2)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    uVar2 = 0;
    do {
      uVar1 = sub_DllGts_000001F4(param_1_c);
      sub_DllGts_00000254(uVar1,1,*(undefined4 *)(uVar2 * 8 + 0x1dc30),
                          (int)*(char *)(uVar2 * 8 + 0x1dc34));
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x10);
    iVar3 = *(int *)(param_1_c + 0xbc);
    sub_DllGts_0000070C(*(undefined4 *)(param_1_c + 200),1);
    uVar1 = sub_DllGts_000002A4(param_1_c,1);
    sub_DllGts_00000734(*(undefined4 *)(param_1_c + 200),uVar1,*(undefined4 *)(iVar3 * 4 + 0x1d160));
    return;
  }
  if (param_2 == 5) {
    uVar2 = 0;
    *(undefined4 *)(param_1_c + 0xc4) = *(undefined4 *)(param_1_c + 0x694);
    do {
      uVar1 = sub_DllGts_000001F4(param_1_c);
      sub_DllGts_00000254(uVar1,1,*(undefined4 *)(uVar2 * 8 + 0x1dcb0),
                          (int)*(char *)(uVar2 * 8 + 0x1dcb4));
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x10);
    iVar3 = *(int *)(param_1_c + 0xc4);
    sub_DllGts_0000070C(*(undefined4 *)(param_1_c + 200),1);
    uVar1 = sub_DllGts_000002A4(param_1_c,1);
    sub_DllGts_00000734(*(undefined4 *)(param_1_c + 200),uVar1,*(undefined4 *)(iVar3 * 4 + 0x1d044));
    return;
  }
  sub_DllGts_000001FC(0);
  return;
}

