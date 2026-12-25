//@flags: fpreg
//! 0x0025F4AC sub_main_0025F4AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" int sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" uint * sub_main_0022A1E4(...);
extern "C" void sub_main_0023795C(...);
extern "C" void sub_main_002575B0(...);
extern u8 data_005DAC48[];
extern u8 data_0060EF28[];
extern u8 data_00669990[];
extern u8 data_006699D4[];
extern u8 data_00669A8C[];
extern int data_00237B24;
extern int data_0025F634;
static void sub_main_0025F4AC_body(s32 k0, s32 k1) {
  int iVar1;
  int *piVar2;
  s8 iVar3;
  int iVar4;
  undefined4 auStack_20 [3];
  
  iVar4 = data_0025F634;
  iVar1 = sub_main_00171F48();
  if (iVar1 == 0) {
    piVar2 = (int *)(iVar4 + 0xc);
  }
  else {
    piVar2 = (int *)(*(int *)(iVar4 + 8) + iVar1 * 4);
  }
  iVar4 = *piVar2;
  iVar1 = data_0025F634;
  while (data_0025F634 = iVar1, iVar4 != 0) {
    iVar1 = sub_main_00171F48();
    if (iVar1 == 0) {
      *(undefined1 *)(iVar4 + 0x14) = k0;
    }
    else {
      *(undefined1 *)(*(int *)(iVar4 + 0x10) + iVar1) = k0;
    }
    iVar1 = sub_main_00171F48();
    if (iVar1 == 0) {
      *(undefined1 *)(iVar4 + 0x24) = k0;
    }
    else {
      *(undefined1 *)(*(int *)(iVar4 + 0x20) + iVar1) = k0;
    }
    iVar1 = sub_main_00171F48();
    if (iVar1 == 0) {
      piVar2 = (int *)(iVar4 + 0x34);
    }
    else {
      piVar2 = (int *)(*(int *)(iVar4 + 0x30) + iVar1 * 4);
    }
    iVar1 = data_0025F634;
    iVar4 = *piVar2;
  }
  iVar3 = sub_main_00171F48();
  iVar4 = ((int)data_00669990);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar1 + 0xc) = k0;
    iVar4 = ((int)data_00669990);
  }
  else {
    *(undefined4 *)(*(int *)(iVar1 + 8) + iVar3 * 4) = k0;
  }
  iVar1 = sub_main_00171F48();
  if (iVar1 == 0) {
    *(undefined4 *)(iVar4 + 0xc) = k1;
  }
  else {
    *(undefined4 *)(*(int *)(iVar4 + 8) + iVar1 * 4) = k1;
  }
  iVar4 = ((int)data_006699D4);
  iVar3 = sub_main_00171F48();
  iVar1 = ((int)data_006699D4);
  if (iVar3 == 0) {
    piVar2 = (int *)(iVar4 + 0xc);
  }
  else {
    piVar2 = (int *)(*(int *)(iVar4 + 8) + iVar3 * 4);
  }
  if (*piVar2 != 0) {
    iVar4 = sub_main_00171F48();
    if (iVar4 == 0) {
      piVar2 = (int *)(iVar1 + 0xc);
    }
    else {
      piVar2 = (int *)(*(int *)(iVar1 + 8) + iVar4 * 4);
    }
    if (*piVar2 != 0) {
      sub_main_0022A1E4();
      _ZN24Unk_main_vtable_005D6018dlEPv();
    }
    iVar4 = ((int)data_006699D4);
    iVar1 = sub_main_00171F48();
    if (iVar1 == 0) {
      *(undefined4 *)(iVar4 + 0xc) = k0;
    }
    else {
      *(undefined4 *)(*(int *)(iVar4 + 8) + iVar1 * 4) = k0;
    }
  }
  sub_main_0023795C();
  sub_main_001736A0(auStack_20,((int)data_00669A8C));
  iVar4 = *(int *)(data_0060EF28 + 0x88) + -1;
  *(int *)(data_0060EF28 + 0x88) = iVar4;
  auStack_20[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_20);
  if (iVar4 == 0) {
    sub_main_002575B0();
  }
  iVar4 = data_00237B24;
  iVar1 = sub_main_00171F48();
  if (iVar1 == 0) {
    piVar2 = (int *)(iVar4 + 0xc);
  }
  else {
    piVar2 = (int *)(*(int *)(iVar4 + 8) + iVar1 * 4);
  }
  iVar1 = data_00237B24;
  for (iVar4 = *piVar2; data_00237B24 = iVar1, iVar4 != 0; iVar4 = *(int *)(iVar4 + 0xc)) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
    iVar1 = data_00237B24;
  }
  iVar4 = sub_main_00171F48();
  if (iVar4 == 0) {
    piVar2 = (int *)(iVar1 + 0xc);
  }
  else {
    piVar2 = (int *)(*(int *)(iVar1 + 8) + iVar4 * 4);
  }
  iVar4 = *piVar2;
  iVar1 = data_00237B24;
  while (data_00237B24 = iVar1, iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0xc);
    *(undefined4 *)(iVar4 + 0xc) = k0;
    *(undefined1 *)(iVar4 + 8) = k0;
    iVar4 = iVar1;
    iVar1 = data_00237B24;
  }
  iVar4 = sub_main_00171F48();
  if (iVar4 == 0) {
    *(undefined4 *)(iVar1 + 0xc) = k0;
  }
  else {
    *(undefined4 *)(*(int *)(iVar1 + 8) + iVar4 * 4) = k0;
  }
  return;
}

extern "C" void sub_main_0025F4AC(void) {
    sub_main_0025F4AC_body(0, 1);
}

