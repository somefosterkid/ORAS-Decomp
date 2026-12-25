//! DllField:0x000BE068 sub_DllField_000BE068
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00003D60(...);
extern "C" int sub_DllField_000054D8(...);
extern "C" int sub_DllField_000054E0(...);
extern "C" int sub_DllField_00005530(...);
extern "C" undefined4 * sub_DllField_00005538(...);
extern "C" int * sub_DllField_00005540(...);
extern "C" int sub_DllField_00005548(...);
extern "C" int sub_DllField_00005550(...);
extern "C" undefined4 sub_DllField_00005558(...);
extern "C" int sub_DllField_00005588(...);
extern "C" int sub_DllField_0006FCA4(u8 *, uint param_2);
extern int data_000BE1F0;
extern int data_main_00669A10;
extern undefined4 data_00106A14[];
extern int data_main_006699FC;
extern "C" int sub_DllField_000BE068(u8 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 auStack_20 [2];
  
  iVar1 = sub_DllField_0006FCA4(param_1,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar2 = sub_DllField_000054D8(*(undefined4 *)(param_1 + 0x84));
  iVar1 = data_000BE1F0;
  if (iVar2 == 0) {
    return 5;
  }
  uVar6 = 0;
  iVar3 = sub_DllField_00005530();
  iVar2 = data_main_00669A10;
  if (!(iVar3 == 0)) {
    piVar4 = (int *)(*(int *)(iVar1 + 8) + iVar3 * 4);
  }
  else {
    piVar4 = (int *)(iVar1 + 0xc);
  }
  iVar1 = *piVar4;
  if (!(iVar1 != 0)) {
    iVar1 = sub_DllField_00005530();
    if (iVar1 == 0) {
      puVar5 = (undefined4 *)(iVar2 + 0xc);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(iVar2 + 8) + iVar1 * 4);
    }
    auStack_20[0] = *puVar5;
    puVar5 = (undefined4 *)sub_DllField_00005538(&uStack_30,auStack_20);
    *(undefined4 * *)puVar5 = data_00106A14;
    if (iStack_2c == 0) {
      sub_DllField_00005548(data_main_006699FC,0xdc,0xA0010004U,0);
  LAB_000be0b8:
      iVar1 = 0;
    }
    else {
      piVar4 = (int *)sub_DllField_00005540();
      iVar2 = (**(code **)(*piVar4 + 0x40))(piVar4,*((u32 *)""));
      iVar1 = iStack_2c;
      if (iVar2 == 0) {
        sub_DllField_00005548(data_main_006699FC,0xe3,0xE001000CU,0);
        goto LAB_000be0b8;
      }
    }
    iVar2 = sub_DllField_00005530();
    if (iVar2 == 0) {
      *(int *)(data_000BE1F0 + 0xc) = iVar1;
    }
    else {
      *(int *)(*(int *)(data_000BE1F0 + 8) + iVar2 * 4) = iVar1;
    }
    sub_DllField_00005550(&uStack_30);
  }
  if (!(iVar1 == 0)) {
    uVar6 = sub_DllField_00005558();
  }
  else {
    sub_DllField_00003D60();
    sub_DllField_00005588();
  }
  iStack_2c = *(undefined4 *)(param_1 + 0x90);
  uStack_30 = 0x81;
  uStack_24 = 0;
  uStack_28 = uVar6;
  iVar1 = sub_DllField_000054E0(*(undefined4 *)(param_1 + 0x84),&uStack_30,0x10);
  if (iVar1 == 0) {
    return 5;
  }
  return 6;
}

