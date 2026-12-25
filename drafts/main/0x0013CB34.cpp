//@flags: fpreg
//! 0x0013CB34 sub_main_0013CB34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" void sub_main_001513C8(...);
extern "C" undefined4 sub_main_001518B8(...);
extern "C" undefined4 sub_main_00151FF8(...);
extern "C" undefined4 sub_main_00152084(...);
extern "C" u32 sub_main_001520C4(...);
extern "C" undefined4 sub_main_00152138(...);
extern "C" ulonglong sub_main_0016A720(...);
static void sub_main_0013CB34_body(u8 *param_1, u8 *param_2, undefined4 param_3, code *param_4, int param_5, uint param_6, uint param_7, s32 k0) {
  uint uVar2;
  code *pcVar5;
  
  if (param_5 != 0) {
    if (param_4 != (code *)0x0) {
      if (*(char *)(param_1 + 0x57) == '\0') {
        uVar2 = _Z12sub_0014E380v();
        sub_main_0016A720(**(int **)(uVar2 + 0x1c) + 0x1c8d4,k0);
      }
      if (*(char *)(param_1 + 0x57) == '\0') {
        uVar2 = _Z12sub_0014E380v();
        sub_main_0016A720(**(int **)(uVar2 + 0x1c) + 0x1c8d4,0x9a);
      }
      sub_main_001513C8(param_1, param_2, 0);
      if ((*(uint *)(param_2 + 200) & 0x40) != 0) {
        sub_main_001518B8(*(undefined4 *)(param_1 + 0x48),param_2,1);
      }
    }
    uVar2 = 0;
    pcVar5 = param_4;
    do {
      undefined4 *puVar3;
      puVar3 = *(undefined4 **)(param_1 + uVar2 * 4 + 0x38);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(puVar3,param_2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 4);
  } else {
    pcVar5 = param_4;
    if (param_7 != 0) {
      if (*(char *)(param_1 + 0x57) == '\0') {
        uVar2 = _Z12sub_0014E380v();
        sub_main_0016A720(**(int **)(uVar2 + 0x1c) + 0x1c8d4,k0);
      }
      if (*(char *)(param_1 + 0x57) == '\0') {
        uVar2 = _Z12sub_0014E380v();
        sub_main_0016A720(**(int **)(uVar2 + 0x1c) + 0x1c8d4,0x9a);
      }
    }
    if (((param_6 & (uint)param_4) != 0) &&
       (sub_main_001513C8(param_1, param_2, 0), (*(uint *)(param_2 + 200) & 0x40) != 0)) {
      sub_main_001518B8(*(undefined4 *)(param_1 + 0x48),param_2,param_7);
    }
    if (((uint)param_4 & ~(param_6 | param_7)) == 0) {
      uVar2 = 0;
      do {
        int *piVar4;
        piVar4 = *(int **)(param_1 + uVar2 * 4 + 0x38);
        if (piVar4 != (int *)0x0) {
          pcVar5 = *(code **)(*piVar4 + 4);
          (*pcVar5)(piVar4,param_2,param_6);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < 4);
    }
  }
  if (*(char *)(param_1 + 0x57) == '\0') {
    undefined4 uStack_24;
    undefined4 uStack_28;
    code *pcStack_2c;
    undefined4 uStack_30[5];
    bool bVar1;
    uStack_30[0] = *(undefined4 *)(param_2 + 0x44);
    uStack_28 = *(undefined4 *)(param_2 + 0x48);
    uStack_24 = *(undefined4 *)(param_2 + 0x4c);
    pcStack_2c = pcVar5;
    bVar1 = sub_main_001520C4((uint)uStack_30);
    sub_main_00152084(uStack_30);
    if (*(char *)(param_2 + 0xc3) == '\0') {
      if (bVar1) {
        sub_main_00152138((uint)uStack_30);
      }
      sub_main_00151FF8(uStack_30);
      return;
    }
    if (bVar1) {
      sub_main_00152138(uStack_30);
    }
  }
  return;
}

extern "C" void sub_main_0013CB34(u8 *param_1,u8 *param_2,undefined4 param_3,code *param_4,int param_5, uint param_6,uint param_7) {
    sub_main_0013CB34_body(param_1, param_2, param_3, param_4, param_5, param_6, param_7, 61);
}

