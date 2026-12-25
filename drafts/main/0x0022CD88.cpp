//! 0x0022CD88 sub_main_0022CD88
#include "types.h"
#include "RefCounted.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_00188828(int);
extern "C" int *sub_main_0018BF44(void);
extern "C" undefined4 sub_main_0024DA38(...);
extern int data_0022CE7C;
extern int data_0066C84C;
extern u8 data_005D60F4[];
extern int data_006124E0;
extern undefined4 data_005D6184;
extern undefined4 data_005D645C;
extern "C" undefined4 * sub_main_0022CD88(undefined4 *param_1)
{
  undefined4 *param_1_c = param_1;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  
  *param_1_c = data_0022CE7C;
  if (param_1_c[0x1e] != 0) {
    sub_main_0024DA38(param_1_c[0x1e],0xffffffff);
    if ((int *)param_1_c[0x1e] != (int *)0x0) {
      (**(code **)(*(int *)param_1_c[0x1e] + 4))((int *)param_1_c[0x1e]);
    }
    iVar1 = data_0066C84C;
    if (*(char *)(data_005D60F4 + 0xd) != '\0') {
      piVar4 = (int *)sub_main_00188828(*(undefined4 *)(data_005D60F4 + 0x94));
      if (*piVar4 != 0) {
        *(undefined1 *)(*(int *)(iVar1 + 8) + *piVar4) = 0;
        goto code_r0x0022cc10;
      }
    }
    *(undefined1 *)(iVar1 + 0xc) = 0;
  }
code_r0x0022cc10:
  piVar4 = (int *)sub_main_0018BF44();
  puVar6 = (uint *)(piVar4 + 1);
  ((RefCounted *)piVar4)->Release();
  uVar3 = data_005D645C;
  param_1_c[0x1f] = data_006124E0;
  uVar2 = data_005D6184;
  *param_1_c = uVar3;
  param_1_c[1] = 0;
  param_1_c[0x20] = uVar2;
  return param_1_c;
}

