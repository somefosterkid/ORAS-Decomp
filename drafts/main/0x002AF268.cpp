//@flags: fpreg
//! 0x002AF268 sub_main_002AF268
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_0017E7D8(...);
extern "C" int sub_main_0018CCFC(...);
extern int data_006124E0;
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "main/Unk_sub_0018CCFC_Arg0.h"
extern int data_00612644;
extern "C" undefined4 sub_main_002AF268(u8 *param_1,u8 *param_2,int *param_3)
{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int aiStack_20 [2];
  uint uStack_28_s;
  
  iVar3 = data_006124E0;
  iVar2 = *(int *)(*(int *)(data_006124E0 + 0x164) + 0x200);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 2;
  if (*(char *)(param_2 + 100) == '\0') {
    sub_main_0017E7D8(param_2);
  }
  uVar1 = *(undefined2 *)(*(int *)(param_2 + 4) + 6);
  sub_main_0018CCFC(param_1 + 4);
  *(undefined2 *)(*(int *)(param_1 + 8) + 6) = uVar1;
  *(undefined1 *)(param_1 + 0x69) = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if ((uint)(*param_3 == 0) <= (uint)-param_3[1]) {
    sub_main_00178848(aiStack_20);
    *(int *)(param_1 + 0x78) = aiStack_20[0] - *param_3;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x164) + 0x200);
  if (*(uint *)(iVar3 + 4) <= 2) {
    *(undefined4 *)(iVar3 + 4) = 0;
  }
  else {
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) - 2;
  }
  sub_main_00178848(&uStack_28);
  *(uint *)(param_1 + 0x80) = uStack_28_s;
  *(undefined4 *)(param_1 + 0x84) = uStack_24;
  return 1;
}

