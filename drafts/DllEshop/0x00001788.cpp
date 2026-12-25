//@flags: fpreg
//! DllEshop:0x00001788 sub_DllEshop_00001788
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllEshop_000001A8(...);
extern "C" int sub_DllEshop_00000200(...);
extern "C" int sub_DllEshop_00000208(...);
extern "C" int sub_DllEshop_00000210(...);
extern "C" int sub_DllEshop_00000218(...);
extern "C" int sub_DllEshop_00000378(...);
extern "C" void sub_DllEshop_000015B0(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5);
extern code * data_000001AC;
extern code * data_000031AC;
extern u32 * data_00003004;
extern int data_000019B0;
extern "C" void sub_DllEshop_00001788(int param_1, undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [16];
  
  sub_DllEshop_00000378(*(undefined4 *)(param_1 + 0x5c),0,*data_00003004);
  if (*(int *)(param_1 + 0x84) != 0) {
    sub_DllEshop_000001A8(*(int *)(param_1 + 0x84),0);
  }
  switch(param_2) {
  case 0:
    if (*(int *)(param_1 + 0x88) != 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0000170c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*data_000031AC)();
    return;
  default:
    goto LAB_00001874;
  case 2:
    sub_DllEshop_00000200(auStack_28,0x200,*(undefined4 *)(*(int *)(param_1 + 0x78) + 4));
    sub_DllEshop_00000208(auStack_28,param_1 + 0x9a);
    sub_DllEshop_00000210(*(undefined4 *)(param_1 + 0x5c),0,auStack_28,0,0);
    sub_DllEshop_00000218(auStack_28);
    sub_DllEshop_000015B0(param_1,6,0,1,0);
    iVar1 = *(int *)(param_1 + 0x84);
    break;
  case 3:
    sub_DllEshop_000015B0(param_1,0x10,0,1,0);
    iVar1 = *(int *)(param_1 + 0x84);
    if (iVar1 == 0) {
      return;
    }
    goto code_r0x000001a8;
  case 4:
    sub_DllEshop_00000200(auStack_28,0x200,*(undefined4 *)(*(int *)(param_1 + 0x78) + 4));
    sub_DllEshop_00000208(auStack_28,param_1 + 0x9a);
    sub_DllEshop_00000210(*(undefined4 *)(param_1 + 0x5c),0,auStack_28,0,0);
    sub_DllEshop_00000218(auStack_28);
    sub_DllEshop_000015B0(param_1,6,0,1,0);
    if (*(int *)(param_1 + 0x84) != 0) {
      sub_DllEshop_000001A8(*(int *)(param_1 + 0x84),1);
    }
    sub_DllEshop_00000378(*(undefined4 *)(param_1 + 0x5c),0,0x25,1);
    iVar1 = data_000019B0;
    uVar2 = 0;
    iVar3 = data_000019B0 + 0x38;
    iVar4 = data_000019B0 + 0x70;
    do {
      sub_DllEshop_00000378(*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar1 + uVar2 * 4));
      sub_DllEshop_00000378(*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar3 + uVar2 * 4));
      sub_DllEshop_00000378(*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar4 + uVar2 * 4));
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0xe);
    return;
  case 9:
    iVar1 = *(int *)(param_1 + 0x84);
  }
  if (iVar1 != 0) {
code_r0x000001a8:
                    /* WARNING: Could not recover jumptable at 0x000001a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sub_DllEshop_000001A8(iVar1,1);
    return;
  }
LAB_00001874:
  return;
}

