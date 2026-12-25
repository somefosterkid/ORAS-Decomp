//! 0x00276D10 sub_main_00276D10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" int * sub_main_0022E5B0(...);
extern "C" void sub_main_00230C08(...);
extern "C" undefined4 sub_main_00242FA4(...);
extern "C" void sub_main_00244DEC(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" int sub_main_0056CDC4(...);
#include "Unk_main_vtable_005D5754.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAA64.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_StructorLayouts.h"
extern int data_0066AB78;
extern "C" undefined8 sub_main_0023DF2C(int, int);
extern int data_00276E1C;
extern "C" int sub_main_004B1254(...);
extern int data_00275684;
extern "C" int FUN_0029f40c(...);
extern int data_00275498;
extern "C" undefined8 sub_main_00276D10(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_1c [12];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC( 0xEAFF1C43,4,uVar1);
  piVar3 = (int *)sub_main_0022E5B0(*(undefined4 *)(iVar2 + 0x24),2);
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar1);
  sub_main_00230C08(auStack_1c,*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(param_1 + 0x6c),piVar3,
                    1);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  iVar2 = sub_main_0056CDC4(param_1 + 0x78);
  if (iVar2 != 0) {
    iVar2 = sub_main_0056CDC4(param_1 + 0x78);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x7c);
    }
    sub_main_00242FA4(uVar1);
    if (*(int *)(param_1 + 0x7c) != 0) {
      sub_main_00244DEC(*(int *)(param_1 + 0x7c),*(char *)(param_1 + 0x84) != '\0');
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
  }
  sub_main_0029F5F8(param_1);
  uVar1 = sub_main_00171F48();
  iVar4 = sub_main_001712AC(&data_0066AB78,1,uVar1);
  iVar2 = 0;
  if (iVar4 != 0) {
    iVar2 = *(int *)(iVar4 + 0xc);
  }
  if (iVar4 != 0 && iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0xa0);
  }
  else {
    uVar1 = 0;
  }
  return ((ulonglong)(1) << 32 | (ulonglong)(u32)(uVar1));
}

