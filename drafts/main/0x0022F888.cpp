//! 0x0022F888 sub_main_0022F888
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_001739EC(int, undefined4 *, s32);
extern "C" undefined4 *sub_main_00179774(int, int, undefined4 * *);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_00267D2C(int *);
extern "C" void sub_main_00267DBC(int *);
extern "C" int * sub_main_0026807C(...);
extern undefined4 data_0022FA00[];
extern int data_0022FA04;
static undefined4 sub_main_0022F888_body(undefined4 param_1, u8 *param_2, undefined2 *param_3, undefined4 *param_4, uint *param_5, undefined4 *param_6, ushort *param_7, s32 k0) {
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puStack_30;
  uint uStack_2c;
  u8 *iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = sub_main_0018490C(0x50);
  if (iVar1 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    uStack_20 = *param_6;
    puStack_30 = &uStack_20;
    uStack_24 = *param_4;
    uStack_2c = (uint)*param_7;
    iStack_28 = param_2;
    piVar5 = (int *)sub_main_0026807C(iVar1,*param_3,&uStack_24,*param_5);
  }
  uVar6 = *(uint *)(param_2 + 0xc);
  sub_main_00267DBC(piVar5);
  uVar7 = k0;
  if ((char)piVar5[9] == '\0') {
    if ((*param_5 & 4) == 0) {
      sub_main_00267D2C(piVar5);
    }
    else {
      if ((int *)piVar5[0xf] != (int *)0x0) {
        (**(code **)(*(int *)piVar5[0xf] + 4))((int *)piVar5[0xf]);
      }
      piVar5[0xf] = k0;
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))(piVar5);
    }
    return 1;
  }
  if ((int *)piVar5[0xf] != (int *)0x0) {
    (**(code **)(*(int *)piVar5[0xf] + 4))((int *)piVar5[0xf]);
  }
  piVar5[0xf] = k0;
  if (uVar6 <= *(uint *)(*(int *)(param_2 + 8) + 0x10)) {
    *(uint *)(param_2 + 0xc) = uVar6;
  }
  iVar1 = sub_main_0018490C(0x48);
  puVar2 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)sub_main_00179774(iVar1,1,&puStack_30);
    *(undefined4 * *)puVar2 = data_0022FA00;
    ((int * *)puVar2)[0xf] = piVar5;
    ((u8 * *)puVar2)[0x10] = param_2;
  }
  uVar3 = sub_main_00171F48();
  iVar4 = sub_main_001712AC(data_0022FA04,3,uVar3);
  iVar1 = k0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0xc);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    uVar7 = *(undefined4 *)(iVar1 + 0xc);
  }
  sub_main_001739EC(uVar7,puVar2,k0);
  return 0;
}

extern "C" undefined4 sub_main_0022F888(undefined4 param_1,u8 *param_2,undefined2 *param_3,undefined4 *param_4, uint *param_5,undefined4 *param_6,ushort *param_7) {
    return sub_main_0022F888_body(param_1, param_2, param_3, param_4, param_5, param_6, param_7, 0);
}

