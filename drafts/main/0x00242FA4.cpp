//! 0x00242FA4 sub_main_00242FA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_001788F4(...);
extern "C" undefined4 sub_main_00244924(...);
extern "C" int sub_main_004ACCE8(...);
extern int data_0066AB78;
extern undefined4 data_005DAC48;
extern int data_00599324;
extern int data_00243064;
//! 0x00242FA4 sub_main_00242FA4
extern "C" undefined4 sub_main_00242FA4(u8 *param_1)
{
  undefined4 uVar1;
  u8 iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 auStack_18 [3];
  
  uVar1 = sub_main_00171F48(param_1);
  iVar2 = sub_main_001712AC(&data_0066AB78,3,uVar1);
  iVar3 = 0;
  iVar5 = 0;
  if (iVar2 != 0) {
    iVar5 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar5 != 0) {
    iVar3 = *(int *)(iVar5 + 0xc);
  }
  sub_main_001736A0(auStack_18,iVar3 + 0x58);
  uVar1 = data_005DAC48;
  if ((*(int *)(param_1 + 0x20) != 0) && (iVar5 = sub_main_004ACCE8(param_1, *(u32 *)((u8 *)param_1 + 0x20)), iVar5 != 1)) {
    int* p_data_0024306486 = &data_00243064;
    sub_main_001788F4(&(*p_data_0024306486), &data_00599324, 0x777);
    auStack_18[0] = uVar1;
    sub_main_0017363C(auStack_18);
    return 0;
  }
  uVar4 = sub_main_00244924(param_1);
  auStack_18[0] = uVar1;
  sub_main_0017363C(auStack_18);
  return uVar4;
}

