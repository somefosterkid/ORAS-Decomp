//! 0x00275594 sub_main_00275594
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" int * sub_main_0023473C(...);
extern "C" undefined4 sub_main_00242FA4(...);
extern "C" void sub_main_00244DEC(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" int sub_main_004B1254(...);
extern "C" int sub_main_0056CDC4(...);
extern int data_00275684;
#include "Unk_main_vtable_005DAC48.h"
extern "C" int FUN_0029f40c(...);
extern int data_00275498;
extern "C" void sub_main_00230C08(...);
extern int data_00277008;
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAA64.h"
#include "Unk_StructorLayouts.h"
extern int data_0066AB78;
extern "C" undefined8 sub_main_0023DF2C(int, int);
extern "C" undefined8 sub_main_00275594(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = sub_main_0056CDC4(param_1 + 0x78);
  if (iVar1 != 0) {
    iVar1 = sub_main_0056CDC4(param_1 + 0x78);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x7c);
    }
    iVar1 = sub_main_004B1254(uVar2);
    if (iVar1 != 0) {
      iVar1 = sub_main_0056CDC4(param_1 + 0x78);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x7c);
      }
      uVar3 = sub_main_00171F48();
      iVar1 = sub_main_001712AC(data_00275684,4,uVar3);
      sub_main_0023473C(*(undefined4 *)(iVar1 + 0x1c),uVar2);
    }
    iVar1 = sub_main_0056CDC4(param_1 + 0x78);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x7c);
    }
    sub_main_00242FA4(uVar2);
    if (*(int *)(param_1 + 0x7c) != 0) {
      sub_main_00244DEC(*(int *)(param_1 + 0x7c),*(char *)(param_1 + 0x84) != '\0');
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
  }
  sub_main_0029F5F8(param_1);
  uVar2 = sub_main_00171F48();
  iVar4 = sub_main_001712AC(&data_0066AB78,1,uVar2);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0xc);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0xa0);
  }
  else {
    uVar2 = 0;
  }
  return ((ulonglong)(1) << 32 | (ulonglong)(u32)(uVar2));
}

