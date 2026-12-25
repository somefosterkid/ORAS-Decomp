//@flags: fpreg
//! DllBattle:0x0008B3E4 sub_DllBattle_0008B3E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00001C50(...);
extern "C" void sub_DllBattle_0005D04C(...);
extern "C" void sub_DllBattle_0008B3E4(undefined4 param_1,u8 *param_2,u8 *param_3)
{
  u8 *param_2_c = param_2;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  f32 auStack_24[3];
  int iStack_18;
  
  iVar2 = *(int *)(param_3 + 0xc);
  iVar4 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
  sub_DllBattle_00001C50(param_1,auStack_24,1);
  sub_DllBattle_00000578(param_1,&iStack_18,1);
  piVar3 = *(int **)(param_2_c + iVar2 * 4 + 0x474);
  if ((iStack_18 != 0) && (*(char *)(param_2_c + 0x261) != '\0')) {
    auStack_24[2] = -auStack_24[2];
  }
  if (iVar4 != 0) {
    uVar1 = (**(code **)(*piVar3 + 8))(piVar3);
    sub_DllBattle_0005D04C(*(undefined4 *)(param_2_c + 0x194),piVar3,uVar1,auStack_24,iVar4);
    return;
  }
  (**(code **)(*piVar3 + 0xc))(piVar3,auStack_24);
  return;
}

