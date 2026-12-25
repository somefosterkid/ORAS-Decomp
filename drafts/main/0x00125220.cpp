//! 0x00125220 sub_main_00125220
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" int sub_main_00133700(...);
extern "C" int sub_main_00133878(...);
extern "C" int sub_main_003031FE(...);
extern int data_001251FC;
extern uint * data_00125200;
extern "C" void sub_main_00125220(uint *param_1,int param_2)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_28;
  uint uStack_24;
  
  iVar2 = data_001251FC;
  if (((*(uint *)(data_001251FC + 0x1b0) & 1) == 0) &&
     (iVar4 = sub_main_003031FE(data_001251FC + 0x1b0), iVar4 != 0)) {
    { int sb0 = iVar2 + 0x218; *(undefined4 *)(sb0 + 0x0) = 0;
    *(undefined4 *)(sb0 + 0x4) = 0; }
  }
  iVar4 = *(int *)(iVar2 + 0x1ec);
  uVar7 = *(uint *)(iVar2 + 0x1e8);
  uVar8 = *data_00125200;
  uVar9 = data_00125200[1];
  sub_main_00133878(&uStack_28);
  puVar3 = data_00125200;
  if (*(char *)(iVar2 + 10) != '\0') {
    if (!((iVar4 < 0) &&
       (iVar1 = iVar4 + (uint)(uVar7 != 0), uVar6 = uStack_28 + uVar7,
       uStack_24 <= (uint)-iVar1 && (uint)(-uVar7 <= uStack_28) <= uStack_24 + iVar1))) {
      uVar5 = uStack_28 + uVar7;
      uVar6 = uStack_24 + iVar4 + (uint)CARRY4(uStack_28,uVar7);
      uVar7 = uVar6 - (uVar9 + (uVar8 > uVar5));
      if (uVar9 < uVar6 || uVar6 - uVar9 < (uint)(uVar8 <= uVar5)) {
        *data_00125200 = uVar5;
        puVar3[1] = uVar6;
        goto LAB_00125188;
      }
      if (param_2 != 0) {
        uVar7 = uVar8 + 1;
        uVar9 = uVar9 + (0xfffffffe < uVar8);
        *(uint *)(iVar2 + 0x1e8) = uVar7 - uStack_28;
        *(uint *)(iVar2 + 0x1ec) = uVar9 - (uStack_24 + (uVar7 < uStack_28));
        *puVar3 = uVar7;
        puVar3[1] = uVar9;
        *param_1 = uVar7;
        param_1[1] = uVar9;
        return;
      }
    
    sub_main_00133700(param_1,uVar6,data_00125200,uVar7);
    return;
  } else {
      uVar7 = uStack_28;
      if (param_2 != 0) {
        uVar7 = uVar8 + 1;
        uVar9 = uVar9 + (0xfffffffe < uVar8);
        *(uint *)(iVar2 + 0x1e8) = uVar7 - uStack_28;
        *(uint *)(iVar2 + 0x1ec) = uVar9 - (uStack_24 + (uVar7 < uStack_28));
        *puVar3 = uVar7;
        puVar3[1] = uVar9;
        *param_1 = uVar7;
        param_1[1] = uVar9;
        return;
      }
    
    sub_main_00133700(param_1,uVar6,data_00125200,uVar7);
    return;
  }}
  *data_00125200 = 1;
  puVar3[1] = 0;
  *(undefined1 *)(iVar2 + 10) = 1;
  *(uint *)(iVar2 + 0x1e8) = 1 - uStack_28;
  uVar6 = 0;
  *(uint *)(iVar2 + 0x1ec) = -(uStack_24 + (1 < uStack_28));
  uVar5 = 1;
LAB_00125188:
  *param_1 = uVar5;
  param_1[1] = uVar6;
  return;
}

