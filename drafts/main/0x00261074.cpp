//! 0x00261074 sub_main_00261074
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(int param_1);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_00184910(int param_1);
extern "C" undefined4 sub_main_00238A20(...);
extern "C" undefined4 * sub_main_00238B54(...);
extern u8 data_00261194[];
extern undefined4 data_00261198[];
static undefined4 sub_main_00261074_body(u8 *param_1, u8 *param_2, s32 k0) {
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uStack_20;
  int iStack_1c;
  
  iVar1 = sub_main_0017F058();
  if (iVar1 == 0) {
    iVar1 = k0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  sub_main_0017E9BC();
  if (*(int *)(param_1 + 8) != 0) {
    sub_main_0017EA10(iVar1 + 0x58);
    return 0;
  }
  *(u8 * *)(param_1 + 8) = param_2;
  *(u8 * *)(param_2 + 4) = param_1;
  sub_main_00178848(&uStack_20);
  uVar2 = *(uint *)(data_00261194 + 0x138);
  if ((int)uVar2 < 0) {
    iStack_1c = iStack_1c - (((int)-uVar2 >> 0x1f) + (uint)(uStack_20 < -uVar2));
  }
  else {
    iStack_1c = iStack_1c + ((int)uVar2 >> 0x1f) + (uint)(u32)(((u64)(u32)(uVar2) + (u32)(uStack_20)) >> 32);
  }
  *(uint *)(param_1 + 0x70) = uStack_20 + uVar2;
  *(int *)(param_1 + 0x74) = iStack_1c;
  iVar3 = sub_main_00184910(0x2c);
  puVar4 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)sub_main_00238B54(iVar3,5,k0);
    *(undefined4 * *)puVar4 = data_00261198;
    ((u8 * *)puVar4)[10] = param_1;
    puVar4[9] = k0;
    sub_main_00238A20(puVar4,1);
  }
  *(undefined4 **)(param_1 + 0x10) = puVar4;
  sub_main_0017EA10(iVar1 + 0x58);
  return 1;
}

extern "C" undefined4 sub_main_00261074(u8 *param_1,u8 *param_2) {
    return sub_main_00261074_body(param_1, param_2, 0);
}

