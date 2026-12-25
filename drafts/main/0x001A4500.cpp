//@flags: O2
//! 0x001A4500 sub_main_001A4500
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" int sub_main_0050C57C(void);
extern "C" void sub_main_001A4500(int param_1,undefined2 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  sub_main_003016E0(param_1, 0xE12FFF1E);
  if ((iVar2 = sub_main_0050C57C()) == 0) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  else {
    iVar3 = 1;
    *(undefined4 *)(param_1 + 0xa8) = 1;
    iVar2 = ((int)0x1764);
    *(undefined2 *)(param_1 + 0xac) = *param_2;
    iVar4 = 1;
    *(undefined2 *)(param_1 + 0xae) = param_2[1];
    *(undefined2 *)(param_1 + 0xb0) = param_2[2];
    *(undefined2 *)(param_1 + 0xb2) = param_2[3];
    *(undefined2 *)(param_1 + 0xa0) = *param_2;
    *(undefined2 *)(param_1 + 0xa2) = param_2[1];
    *(undefined2 *)(param_1 + 0xa4) = param_2[2];
    *(undefined4 *)(iVar2 + param_1) = 0x7fffffff;
    do {
      iVar2 = iVar4 + 1;
      iVar3 = iVar3 + 2;
      *(undefined4 *)(param_1 + (0x20 - iVar4) * 4 + 0x16e4) = 0x7fffffff;
      iVar4 = iVar4 + 2;
      *(undefined4 *)(param_1 + (0x20 - iVar2) * 4 + 0x16e4) = 0x7fffffff;
      uVar1 = ((undefined4)0x7FFF);
    } while (iVar3 < 0x21);
    iVar2 = 0;
    iVar3 = 0x21;
    do {
      iVar4 = param_1 + iVar2 * 4;
      *(short *)(param_1 + iVar2 * 2 + 0x1870) = (short)uVar1;
      *(undefined4 *)(iVar4 + 0x1768) = 0;
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + 1;
      *(undefined4 *)(iVar4 + 0x17ec) = 0;
    } while (iVar3 != 0);
  }
  return;
}

