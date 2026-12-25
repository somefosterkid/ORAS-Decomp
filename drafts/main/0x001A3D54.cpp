//@flags: O2
//! 0x001A3D54 sub_main_001A3D54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" int sub_main_0050C598(...);
extern "C" void sub_main_001A3D54(int param_1,undefined2 *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  sub_main_003016E0(param_1,((int *)"\\/"));
  iVar1 = sub_main_0050C598();
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xa8) = 1;
    *(undefined2 *)(param_1 + 0xac) = *param_2;
    *(undefined2 *)(param_1 + 0xae) = param_2[1];
    iVar2 = 1;
    iVar1 = 1;
    *(undefined2 *)(param_1 + 0xb0) = param_2[2];
    *(undefined2 *)(param_1 + 0xb2) = param_2[3];
    *(undefined2 *)(param_1 + 0xb4) = param_2[4];
    *(undefined2 *)(param_1 + 0xa0) = *param_2;
    *(undefined2 *)(param_1 + 0xa2) = param_2[1];
    *(undefined2 *)(param_1 + 0xa4) = param_2[2];
    *(undefined2 *)(param_1 + 200) = 0x7fff;
    *(undefined2 *)(param_1 + 0xca) = 0x7fff;
    *(undefined4 *)(param_1 + 0x1f20) = 0x7fffffff;
    do {
      iVar3 = iVar2 + 1;
      iVar1 = iVar1 + 2;
      *(undefined4 *)(param_1 + iVar2 * 4 + 0x1f20) = 0x7fffffff;
      iVar2 = iVar2 + 2;
      *(undefined4 *)(param_1 + iVar3 * 4 + 0x1f20) = 0x7fffffff;
    } while (iVar1 < 0x21);
    iVar1 = param_1 + 0x202c;
    iVar2 = 0;
    iVar3 = 0x20;
    do {
      iVar4 = iVar1 + iVar2 * 4;
      *(undefined4 *)(iVar1 + iVar2 * 4) = 0x2000;
      *(undefined4 *)(iVar4 + 0x580) = 0x7fffffff;
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + 1;
      *(undefined4 *)(iVar4 + 0x600) = 0x2000;
    } while (iVar3 != 0);
    iVar2 = 0;
    do {
      iVar5 = 0;
      iVar3 = 0;
      iVar4 = iVar1 + iVar2 * 0x80;
      do {
        iVar6 = iVar5 + 1;
        iVar3 = iVar3 + 2;
        *(undefined4 *)(iVar4 + iVar5 * 4 + 0x80) = 0x7fffffff;
        iVar5 = iVar5 + 2;
        *(undefined4 *)(iVar4 + iVar6 * 4 + 0x80) = 0x7fffffff;
      } while (iVar3 < 0x20);
      iVar2 = (int)(short)((short)iVar2 + 1);
    } while (iVar2 < 7);
    iVar2 = 0;
    iVar3 = 0x20;
    do {
      iVar4 = iVar1 + iVar2 * 2;
      iVar3 = iVar3 + -1;
      *(undefined2 *)(iVar4 + 0x740) = 0x4000;
      iVar2 = iVar2 + 1;
      *(undefined2 *)(iVar4 + 0x780) = 0x1e;
    } while (iVar3 != 0);
    *(undefined2 *)(param_1 + 0x2832) = 1;
    *(undefined2 *)(param_1 + 0x2834) = 0x14;
    *(undefined2 *)(param_1 + 0x2a44) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return;
}

