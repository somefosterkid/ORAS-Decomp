//! 0x002C5D70 sub_main_002C5D70
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_002C5D70(uint *param_1,undefined4 param_2,undefined4 param_3, Unk_main_vtable_005DF63C *param_4,undefined4 *param_5,undefined4 param_6, undefined1 param_7)
{
  undefined4 *param_5_c2 = param_5;
  undefined4 *param_5_c = param_5_c2;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0xf0404;
  *(Unk_main_vtable_005DF63C **)(iVar2 + 0x84) = param_4;
  uVar3 = param_5_c[1];
  uVar4 = param_5_c[2];
  uVar5 = param_5_c[3];
  uVar6 = param_5_c[4];
  uVar7 = param_5_c[5];
  uVar8 = param_5_c[6];
  uVar9 = param_5_c[7];
  *(undefined4 *)(iVar2 + 0x88) = *param_5_c;
  *(undefined4 *)(iVar2 + 0x8c) = uVar3;
  *(undefined4 *)(iVar2 + 0x90) = uVar4;
  *(undefined4 *)(iVar2 + 0x94) = uVar5;
  *(undefined4 *)(iVar2 + 0x98) = uVar6;
  *(undefined4 *)(iVar2 + 0x9c) = uVar7;
  *(undefined4 *)(iVar2 + 0xa0) = uVar8;
  *(undefined4 *)(iVar2 + 0xa4) = uVar9;
  uVar3 = param_5_c[8];
  uVar4 = param_5_c[9];
  uVar5 = param_5_c[10];
  uVar6 = param_5_c[0xb];
  *(undefined4 *)(iVar2 + 0xb8) = param_5_c[0xc];
  *(undefined4 *)(iVar2 + 0xbc) = param_6;
  *(undefined4 *)(iVar2 + 0xa8) = uVar3;
  *(undefined4 *)(iVar2 + 0xac) = uVar4;
  *(undefined4 *)(iVar2 + 0xb0) = uVar5;
  *(undefined4 *)(iVar2 + 0xb4) = uVar6;
  *(undefined1 *)(iVar2 + 0xc0) = param_7;
  *(undefined4 *)(iVar2 + 200) = param_2;
  *(undefined4 *)(iVar2 + 0xc4) = 0;
  *(undefined4 *)(iVar2 + 0xd0) = param_3;
  *(uint *)(iVar2 + 0xcc) = (int)param_4 << 4 | 0xc;
  uVar1 = *param_1;
  armintr_svc50();
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x84);
  }
  return uVar1;
}

