//! 0x002AB204 sub_main_002AB204
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" int * sub_main_002038AC(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern undefined4 data_005D52F4[];
extern u32 data_005875B4[];
extern u8 data_0060EF50[];
extern int data_00669A10;
static int sub_main_002AB204_body(s32 k0) {
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  iVar3 = data_00669A10;
  iVar1 = sub_main_00171F48();
  iVar5 = ((int)data_0060EF50);
  if (iVar1 == 0) {
    piVar2 = (int *)(iVar3 + 0xc);
  }
  else {
    piVar2 = (int *)(*(int *)(iVar3 + 8) + iVar1 * 4);
  }
  if (*piVar2 != 0) {
    return *piVar2;
  }
  iVar3 = sub_main_00171F48();
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)(iVar5 + 0xc);
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(iVar5 + 8) + iVar3 * 4);
  }
  uStack_24 = *puVar4;
  puVar4 = (undefined4 *)sub_main_002A1348(auStack_20,&uStack_24);
  *(undefined4 * *)puVar4 = data_005D52F4;
  if (iStack_1c == 0) {
    sub_main_001788F4(((int)&data_00669A10),0xdc,((int)0xA0010004),k0);
  }
  else {
    piVar2 = (int *)sub_main_002038AC();
    iVar5 = (**(code **)(*piVar2 + 0x40))(piVar2,*data_005875B4);
    iVar3 = iStack_1c;
    if (iVar5 != 0) goto code_r0x002ab0ec;
    sub_main_001788F4(((int)&data_00669A10),0xe3,((int)0xE001000C),0);
  }
  iVar3 = 0;
code_r0x002ab0ec:
  iVar5 = sub_main_00171F48();
  if (iVar5 == 0) {
    *(int *)(data_00669A10 + 0xc) = iVar3;
  }
  else {
    *(int *)(*(int *)(data_00669A10 + 8) + iVar5 * 4) = iVar3;
  }
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_20);
  return iVar3;
}

extern "C" int sub_main_002AB204(void) {
    return sub_main_002AB204_body(0);
}

