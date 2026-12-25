//! 0x002D02C8 sub_main_002D02C8
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002D295C(...);
extern "C" int sub_main_002D3218(...);
extern undefined4 data_005B03C1;
extern undefined4 data_005B041F[];
extern undefined4 data_005B0433[];
extern "C" undefined4 sub_main_002D02C8(int param_1)
{
  char cVar1;
  undefined1 uVar3;
  int iVar6;
  undefined4 *puVar8;
  
  iVar6 = param_1 + 0x6c4;
  puVar8 = (undefined4 *)(*(int *)(param_1 + 0x310) + *(int *)(param_1 + 0x314));
  { int sb0 = param_1 + 0x600; if (*(char *)(sb0 + 0x9D) == '\0') {
    int iVar10;
    uint uVar9;
    iVar10 = sub_main_002D3218(param_1 + 0x724,iVar6,&data_005B03C1,6,0,0x3f);
    uVar9 = iVar10 + 0x10;
    if (uVar9 != 0x10) goto LAB_002d0170;
    iVar10 = 2;
    if (*(int *)(param_1 + 0x314) + 2U < *(uint *)(param_1 + 0x318)) {
      *(undefined1 *)puVar8 = 0xff;
      *(undefined1 *)((int)puVar8 + 1) = 0xd8;
      { *(undefined1 **)(param_1 + 0x314) = (undefined1 *)((int)puVar8 + (iVar10 - *(int *)(param_1 + 0x310))); return 1; }
    }
  }
  else {
    int iVar10;
    uint uVar9;
    undefined4 uVar2;
    *(int *)(param_1 + 0x6d0) = *(int *)(param_1 + 0x718) + 8;
    uVar9 = *(int *)(sb0 + 0xA0) + *(int *)(sb0 + 0x6BC);
    *(int *)(sb0 + 0xB8) = *(int *)(sb0 + 0xA0) + -8;
LAB_002d0170:
    *(undefined4 *)(param_1 + 0x7d8) = *(undefined4 *)(param_1 + 0x6ec);
    *(int *)(sb0 + 0xA4) = *(int *)(param_1 + 0x6d8) + 8;
    *(int *)(sb0 + 0xA8) = *(int *)(param_1 + 0x6f8) + 8;
    *(int *)(sb0 + 0xAC) = *(int *)(param_1 + 0x708) + 8;
    *(uint *)(sb0 + 0xB0) = (uint)*(ushort *)(param_1 + 0x30c);
    *(uint *)(sb0 + 0xB4) = (uint)*(ushort *)(param_1 + 0x30e);
    uVar2 = data_005B03C1;
    if (0xffff < uVar9) {
      cVar1 = *(char *)(param_1 + 0x324);
      uVar3 = 0xfc;
      { if (cVar1 == '\0') { *(undefined1 *)(param_1 + 0x324) = uVar3; } return 0; }
    }
    iVar10 = uVar9 + 4;
    if ((uint)(*(int *)(param_1 + 0x314) + iVar10) < *(uint *)(param_1 + 0x318)) {
      undefined4 uVar7;
      undefined4 *puVar5;
      undefined1 *puVar4;
      puVar5 = data_005B041F;
      if (*(char *)(sb0 + 0x9E) == '\0') {
        puVar5 = data_005B0433;
      }
      CopyBlockTo<u32, 5>((u32 *) &*puVar8, (const u32 *) &*puVar5);
      if (*(char *)(sb0 + 0x9D) == '\0') {
        uVar7 = 0x3f;
      }
      else {
        uVar7 = 0x45;
      }
      iVar6 = sub_main_002D295C(puVar8 + 5,puVar8 + 3,(int)*(char *)(sb0 + 0x9E),
                                param_1 + 0x724,iVar6,uVar2,0,uVar7,param_1);
      puVar4 = (undefined1 *)(iVar6 + (int)(puVar8 + 5));
      if (*(char *)(sb0 + 0x9D) != '\0') {
        puVar4 = puVar4 + *(int *)(sb0 + 0x6BC);
      }
      if ((int)puVar4 - (int)puVar8 == iVar10) {
        *(char *)(puVar8 + 1) = (char)((uVar9 & 0xffff) >> 8);
        *(char *)((int)puVar8 + 5) = (char)(uVar9 & 0xffff);
        *(undefined1 **)(param_1 + 0x314) =
             (undefined1 *)((int)puVar8 + (iVar10 - *(int *)(param_1 + 0x310)));
        return 1;
      }
      cVar1 = *(char *)(param_1 + 0x324);
      uVar3 = 0x81;
      { if (cVar1 == '\0') { *(undefined1 *)(param_1 + 0x324) = uVar3; } return 0; }
    }
  } }
  cVar1 = *(char *)(param_1 + 0x324);
  uVar3 = 0xf7;
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x324) = uVar3;
  }
  return 0;
}

