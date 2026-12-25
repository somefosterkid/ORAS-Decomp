//@flags: O2
//! 0x0041FB48 sub_main_0041FB48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001FA000(void);
extern "C" int sub_main_00420EF8(int *, int);
extern "C" undefined4 *sub_main_00421084(int *, int, int, int, int, int);
extern "C" int sub_main_004211F8(...);
template <class P> static inline int ihvc_ub_main_0041FB48_0x38_c(P p) { return (**(code **)(*p + 0x38))(p); }
extern "C" undefined4 sub_main_0041FB48(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  u8 *param_1_c = param_1;
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar4 = ((undefined4)0xE1C400DC);
  piVar5 = *(int **)(((int)0xE1A02006) + 0x24);
  uStack_20 = *(undefined4 *)(*(int *)(param_1_c + 0x20) + 0x10);
  uStack_1c = *(undefined4 *)(*(int *)(param_1_c + 0x20) + 0x14);
  switch(*(undefined4 *)(param_1_c + 4)) {
  case 0:
    uVar1 = *(undefined1 *)(*(int *)(param_1_c + 0x20) + 0x2a);
    sub_main_001FA000();
    iVar2 = sub_main_00420EF8(piVar5,uVar1);
    if (iVar2 != 1) {
      return 0;
    }
    break;
  case 1:
    iVar2 = ihvc_ub_main_0041FB48_0x38_c(piVar5);
    *(bool *)(*(int *)(param_1_c + 0x38) + 0x10) = iVar2 != 0;
    *(int *)(param_1_c + 4) = *(int *)(param_1_c + 4) + 1;
    *(undefined4 *)(param_1_c + 0x40) = 0x14;
    return 0;
  case 2:
    iVar2 = ihvc_ub_main_0041FB48_0x38_c(piVar5);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)sub_main_00421084(piVar5,0,8,param_4,uVar4,0);
      { if (puVar3 == (undefined4 *)0x0) { return 0; } iVar2 = *(int *)(param_1_c + 0x38); uVar4 = puVar3[1]; *(undefined4 *)(iVar2 + 8) = *puVar3; *(undefined4 *)(iVar2 + 0xc) = uVar4; break; }
    }
    iVar2 = sub_main_004211F8(piVar5,&uStack_20);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = *(int *)(param_1_c + 0x40) + -1;
    *(int *)(param_1_c + 0x40) = iVar2;
    if (iVar2 != 0) {
      return 0;
    }
    break;
  case 3:
    iVar2 = ihvc_ub_main_0041FB48_0x38_c(piVar5);
    if (iVar2 == 0) {
      iVar2 = sub_main_004211F8(piVar5,&uStack_20,8);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = *(int *)(param_1_c + 0x40) + -1;
      *(int *)(param_1_c + 0x40) = iVar2;
      { if (iVar2 != 0) { return 0; } break; }
    }
    puVar3 = (undefined4 *)sub_main_00421084(piVar5,0,8,param_4,uVar4,0);
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = *(int *)(param_1_c + 0x38);
    uVar4 = puVar3[1];
    *(undefined4 *)(iVar2 + 8) = *puVar3;
    *(undefined4 *)(iVar2 + 0xc) = uVar4;
    break;
  case 4:
    return 1;
  default:
    { return 0; }
  }
  *(int *)(param_1_c + 4) = *(int *)(param_1_c + 4) + 1;
  return 0;
}

