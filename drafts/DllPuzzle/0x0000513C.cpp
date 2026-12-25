//! DllPuzzle:0x0000513C sub_DllPuzzle_0000513C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllPuzzle_000002C8(...);
extern "C" int sub_DllPuzzle_000005B8(...);
extern "C" void sub_DllPuzzle_0000513C(u8 *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar2_c;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  bVar1 = false;
  uVar7 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x30);
  uVar2 = sub_DllPuzzle_000002C8(*(undefined4 *)(*(int *)(param_1 + 4) + 0x14));
  uVar2_c = uVar2;
  uVar4 = 0;
  uVar6 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c);
  do {
    iVar3 = (**(code **)(**(int **)(param_1 + uVar4 * 4 + 0x10) + 8))(*(int **)(param_1 + uVar4 * 4 + 0x10));
    if (iVar3 != 0) {
      bVar1 = true;
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 2);
  if (bVar1) {
    sub_DllPuzzle_000005B8(uVar7,uVar2_c,uVar6,uVar5,0,5,0);
  }
  return;
}

