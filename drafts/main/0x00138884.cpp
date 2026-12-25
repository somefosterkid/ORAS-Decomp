//! 0x00138884 sub_main_00138884
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00141274(void);
extern "C" void sub_main_001424D0(int param_1, Unk_main_vtable_005E1930 *, int param_3);
extern "C" void sub_main_0014254C(uint param_1);
extern "C" int sub_main_00142720(...);
extern "C" void sub_main_00157F08(int param_1,int param_2,int param_3,int param_4);
extern "C" void sub_main_001582D0(int param_1, undefined1 *);
extern "C" uint sub_main_00138884(int *param_1,int *param_2)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  uVar3 = param_1[1];
  piVar2 = param_2;
  if (uVar3 != 0) {
    piVar2 = (int *)*param_1;
  }
  uVar1 = 0;
  uVar5 = 0xffffffff;
  if (uVar3 != 0) {
    do {
      if ((char)piVar2[uVar1 * 0xb] == '\0') {
        uVar5 = uVar1;
        if (uVar1 == 0xffffffff) {
          return 0xffffffff;
        }
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar3);
  }
  if (uVar5 == 0xffffffff) {
    return 0xffffffff;
  }
  iVar6 = param_2[1];
  iVar7 = param_2[2];
  iVar8 = param_2[3];
  iVar9 = param_2[4];
  iVar10 = param_2[5];
  iVar11 = param_2[6];
  iVar12 = param_2[7];
  puVar4 = (undefined1 *)(*param_1 + uVar5 * 0x2c);
  *(int *)(puVar4 + 8) = *param_2;
  *(int *)(puVar4 + 0xc) = iVar6;
  *(int *)(puVar4 + 0x10) = iVar7;
  *(int *)(puVar4 + 0x14) = iVar8;
  *(int *)(puVar4 + 0x18) = iVar9;
  *(int *)(puVar4 + 0x1c) = iVar10;
  *(int *)(puVar4 + 0x20) = iVar11;
  *(int *)(puVar4 + 0x24) = iVar12;
  *(int *)(puVar4 + 0x28) = param_2[8];
  iVar6 = *param_2;
  if (iVar6 != 0) {
    if (iVar6 == 2) {
      iVar6 = 0x410;
      goto code_r0x00138334;
    }
    if (iVar6 == 1) {
      iVar6 = 0x401;
      goto code_r0x00138334;
    }
  }
  iVar6 = 0x400;
code_r0x00138334:
  sub_main_001424D0(iVar6,(Unk_main_vtable_005E1930 *)(uVar5 * 0xb),uVar3);
  sub_main_001582D0(1,puVar4 + 4);
  sub_main_0014254C(*(undefined4 *)(puVar4 + 4));
  sub_main_00157F08(param_2[5],param_2[2],param_2[1],param_2[4]);
  sub_main_00142720(param_2[8],param_2[7]);
  sub_main_00141274();
  sub_main_0014254C(0);
  *puVar4 = 1;
  return uVar5;
}

