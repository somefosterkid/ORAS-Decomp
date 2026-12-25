//! 0x00100B48 sub_main_00100B48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002FFB74(int *, int, int, int, int);
extern int data_00100B68;
extern "C" void sub_main_00100B48(int *param_1,int param_2,int param_3)
{
  int param_3_c = param_3;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  puVar5 = (uint *)(param_3_c + 7U & 0xfffffff8);
  uVar2 = *puVar5;
  uVar6 = puVar5[1];
  if (*param_1 << 0x14 < 0) {
    iVar7 = data_00100B68 + 0x100ae4;
  }
  else {
    iVar7 = data_00100B68 + 0x100af8;
  }
  iVar1 = 0;
  uVar3 = uVar6;
  for (; uVar2 != 0 || uVar3 != 0; uVar2 = uVar2 >> 4 | uVar8) {
    *(undefined1 *)((int)param_1 + iVar1 + 0x24) = *(undefined1 *)(iVar7 + (uVar2 & 0xf));
    uVar8 = uVar3 << 0x1c;
    iVar1 = iVar1 + 1;
    uVar3 = uVar3 >> 4;
  }
  uVar4 = 0;
  if (*param_1 << 0x1c < 0) {
    if (param_2 == 0x70) {
      iVar7 = iVar7 + 0x10;
      uVar4 = 1;
    }
    else if (iVar1 != 0) {
      iVar7 = iVar7 + 0x11;
      uVar4 = 2;
    }
  }
  sub_main_002FFB74(param_1,iVar1,iVar7,uVar4,uVar6);
  return;
}

