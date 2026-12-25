//@flags: fpreg
//! 0x001E5910 sub_main_001E5910
#include "types.h"
#include "Unk_DeletingDtors.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005E0CD4 * _Z12sub_001235A8jPv(...);
extern "C" undefined4 sub_main_001129FC(...);
extern "C" undefined4 sub_main_001ED83C(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" Unk_main_vtable_005E0CD4 * sub_main_00465294(...);
extern "C" undefined4 sub_main_00465E58(...);
extern "C" undefined1 * sub_main_001E5910(undefined1 *param_1,undefined4 param_2,int *param_3)
{
  undefined4 uVar1;
  Unk_main_vtable_005E0CD4 *iVar2;
  Unk_main_vtable_005E0CD4 *pUVar3;
  Unk_main_vtable_005E0CD4 *pUVar4;
  
  param_1[0xaa0] = 0xff;
  param_1[0xaa1] = 0xff;
  param_1[0xaa2] = 0xff;
  param_1[0xaa3] = 0;
  *(undefined2 *)(param_1 + 0xaa4) = 0xffff;
  *(undefined2 *)(param_1 + 0xaa6) = 0xffff;
  *(undefined4 *)(param_1 + 0xaa8) = 0;
  *(int **)(param_1 + 0xb70) = param_3;
  uVar1 = (**(code **)(*param_3 + 0x34))(param_3);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xb74) = uVar1;
  *(undefined4 *)(param_1 + 0xb78) = param_2;
  *param_1 = 0;
  param_1[0x838] = 0;
  param_1[0x839] = 0;
  param_1[0x83a] = 1;
  sub_main_003016E0();
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  iVar2 = _Z12sub_001235A8jPv(0x24,param_3);
  if (iVar2 != 0) {
    uVar1 = sub_main_001ED83C(iVar2,param_3,param_2);
  } else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0xa9c) = uVar1;
  *(undefined4 *)(param_1 + 0xab8) = 0;
  *(undefined4 *)(param_1 + 0xabc) = 0;
  *(undefined4 *)(param_1 + 0xab0) = 0;
  param_1[0xae0] = 0;
  iVar2 = _Z12sub_001235A8jPv(0x1c,*(undefined4 *)(param_1 + 0xb70));
  if (iVar2 != 0) {
    uVar1 = sub_main_001129FC(iVar2,*(undefined4 *)(param_1 + 0xb70));
  } else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0xb40) = uVar1;
  iVar2 = _Z12sub_001235A8jPv(0x1c,*(undefined4 *)(param_1 + 0xb70));
  if (iVar2 != 0) {
    uVar1 = sub_main_001129FC(iVar2,*(undefined4 *)(param_1 + 0xb70));
  } else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0xb4c) = uVar1;
  pUVar3 = (Unk_main_vtable_005E0CD4 *)_Z12sub_001235A8jPv(0x180,*(undefined4 *)(param_1 + 0xb70));
  if (pUVar3 != (Unk_main_vtable_005E0CD4 *)0x0) {
    pUVar4 = sub_main_00465294(pUVar3);
  } else {
    pUVar4 = (Unk_main_vtable_005E0CD4 *)0x0;
  }
  *(Unk_main_vtable_005E0CD4 **)(param_1 + 0xb58) = pUVar4;
  param_1[0xae1] = 0;
  *(undefined4 *)(param_1 + 0xae4) = 0;
  *(undefined4 *)(param_1 + 0xae8) = 0;
  *(undefined4 *)(param_1 + 0xaec) = 0;
  param_1[0xaf0] = 0;
  *(undefined4 *)(param_1 + 0xaf4) = 0;
  *(undefined4 *)(param_1 + 0xaf8) = 0;
  param_1[0xb7c] = 0;
  *(undefined4 *)(param_1 + 0xb80) = 0;
  uVar1 = sub_main_00465E58(**(int **)(*(int *)(param_1 + 0xb78) + 0x1c) + 0x3994,
                            *(undefined4 *)(param_1 + 0xb70));
  *(undefined4 *)(param_1 + 0xb84) = uVar1;
  *(undefined4 *)(param_1 + 0xb88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb8c) = 0xffffffff;
  iVar2 = _Z12sub_001235A8jPv(0x1c,*(undefined4 *)(param_1 + 0xb70));
  if (iVar2 != 0) {
    uVar1 = sub_main_001129FC(iVar2,*(undefined4 *)(param_1 + 0xb70));
  } else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0xb68) = uVar1;
  iVar2 = _Z12sub_001235A8jPv(0x1c,*(undefined4 *)(param_1 + 0xb70));
  if (iVar2 != 0) {
    uVar1 = sub_main_001129FC(iVar2,*(undefined4 *)(param_1 + 0xb70));
  } else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0xb6c) = uVar1;
  return param_1;
}

