//! 0x00235524 sub_main_00235524
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(int *param_1);
extern "C" void sub_main_0017E9BC(int param_1);
extern "C" void sub_main_0017EA10(int param_1);
extern "C" int sub_main_0017F058(undefined4 param_1, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *);
extern int data_006124F1;
static void sub_main_00235524_body(u8 *param_1, Unk_main_vtable_005DAC48 *param_2, Unk_main_vtable_005D66D0 *param_3, u8 k0) {
  int iVar1;
  int iVar2;
  uint uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = 0;
  if (data_006124F1 == 0) {
    iVar1 = sub_main_0017F058(0,param_2,param_3);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = iVar2 + 0x58;
  }
  else {
    iVar1 = sub_main_0017F058((uint)data_006124F1,param_2,param_3);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = iVar2 + 0x88;
  }
  sub_main_0017E9BC(iVar2);
  *(Unk_main_vtable_005DAC48 **)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 4) = k0;
  sub_main_00178848((int *)(&uStack_20));
  *(uint *)(param_1 + 0x10) = uStack_20;
  *(undefined4 *)(param_1 + 0x14) = uStack_1c;
  sub_main_0017EA10(iVar2);
  return;
}

extern "C" void sub_main_00235524(u8 *param_1,Unk_main_vtable_005DAC48 *param_2,Unk_main_vtable_005D66D0 *param_3) {
    sub_main_00235524_body(param_1, param_2, param_3, 1);
}

