//@flags: O2
//! 0x0050CF1C sub_main_0050CF1C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00506518(...);
extern "C" undefined4 sub_main_0050CF1C(int *param_1,uint *param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  uint *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puStack_20 = param_2 + 2;
  uStack_c = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_8 = 0;
  uStack_14 = 0x7fffffff;
  iStack_1c = (*param_2 >> 2) - 1;
  iVar3 = param_1[2];
  uVar1 = param_2[1];
  if (iVar3 == 0) {
    iVar3 = *(int *)(*param_1 + 0x10) + *param_1;
  }
  uVar4 = param_1[8];
  if (((int)uVar1 < (int)uVar4) || (uVar4 = param_1[10], (int)uVar4 <= (int)uVar1)) {
    bVar5 = 0 <= (int)uVar1;
    bVar6 = uVar1 == 0;
    if (bVar5) {
      uVar4 = param_1[0xb];
      bVar6 = uVar4 == uVar1;
    }
    uVar2 = uVar1;
    if (!bVar6 && (bVar5 && (int)uVar1 <= (int)uVar4)) {
      uVar2 = uVar1 + iVar3;
    }
    if (!bVar6 && (bVar5 && (int)uVar1 <= (int)uVar4)) goto LAB_0050cda0;
  }
  uVar2 = 0;
LAB_0050cda0:
  sub_main_00506518(param_1,uVar2,&puStack_20);
  return 0;
}

