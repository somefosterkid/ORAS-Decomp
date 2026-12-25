//! 0x002C59B8 sub_main_002C59B8
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_002C59B8(int *param_1,undefined4 *param_2,Unk_main_vtable_005DF63C *param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined2 uStack_20;
  
  iVar4 = ((int)armintr_tls());
  { int sb0 = iVar4 + 0x80; *(undefined4 *)(sb0 + 0x0) = 0xd0040;
  uStack_20 = ((u16)(u32)(param_3));
  *(undefined2 *)(sb0 + 0x4) = uStack_20;
  iVar1 = *param_1;
  armintr_svc50();
  if (-1 >= iVar1) {
      return iVar1;
  }
    uVar2 = *(undefined4 *)(sb0 + 0xC);
    uVar3 = *(undefined4 *)(sb0 + 0x10);
    uVar5 = *(undefined4 *)(sb0 + 0x14);
    uVar6 = *(undefined4 *)(sb0 + 0x18);
    uVar7 = *(undefined4 *)(sb0 + 0x1C);
    uVar8 = *(undefined4 *)(sb0 + 0x20);
    uVar9 = *(undefined4 *)(sb0 + 0x24);
    *param_2 = *(undefined4 *)(sb0 + 0x8);
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar5;
    param_2[4] = uVar6;
    param_2[5] = uVar7;
    param_2[6] = uVar8;
    param_2[7] = uVar9;
    uVar2 = *(undefined4 *)(sb0 + 0x2C);
    param_2[8] = *(undefined4 *)(sb0 + 0x28);
    param_2[9] = uVar2;
    iVar1 = *(int *)(sb0 + 0x4); }
  return iVar1;
}

