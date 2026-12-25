//@flags: fpreg
//! DllBattle:0x0008E5FC sub_DllBattle_0008E5FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00001C50(...);
extern "C" void sub_DllBattle_0005D04C(...);
//! DllBattle:0x0008E5FC sub_DllBattle_0008E5FC
extern "C" void sub_DllBattle_0008E5FC(undefined4 param_1,u8 *param_2,u8 *param_3)
{
  u8* param_2_c60;
  u8*param_3_c = param_3;
  char cVar1;
  undefined4 uVar2;
  int iVar6;
  uint uVar5;
  int* piVar4;
  int iVar3;
  u8 *iVar7;
  int iVar8;
  undefined1 auStack_34 [12];
  int iStack_28;
  
  uVar5 = *(uint *)(param_3_c + 0xc);
  iVar8 = *(int *)(param_3_c + 8) - *(int *)(param_3_c + 4);
  sub_DllBattle_00001C50(param_1,auStack_34,1);
  sub_DllBattle_00000578(param_1,&iStack_28,1);
  param_2_c60 = param_2;
  iVar7 = param_2_c60 + uVar5 * 4;
  iVar3 = 0;
  iVar6 = *(int *)(iVar7 + 0x2d8);
  if (0 < iVar6) {
    do {
      if (iVar3 < *(int *)(iVar7 + 0x2d8)) {
        piVar4 = *(int **)(*(int *)(iVar7 + 0x300) + iVar3 * 4);
      }
      else {
        piVar4 = (int *)0x0;
      }
      if ((uVar5 < 10) && (piVar4 != (int *)0x0)) {
        cVar1 = '\0';
        if (iStack_28 != 0) {
          cVar1 = *(char *)(param_2_c60 + 0x261);
        }
        if (iStack_28 != 0 && cVar1 != '\0') {
          (**(code **)(*piVar4 + 0x88))(piVar4,1);
        }
        if (iVar8 == 0) {
          (**(code **)(*piVar4 + 0xc))(piVar4,auStack_34);
        }
        else {
          uVar2 = (**(code **)(*piVar4 + 8))(piVar4);
          sub_DllBattle_0005D04C(*(undefined4 *)(param_2_c60 + 0x194),piVar4,uVar2,auStack_34,iVar8);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar6);
  }
  return;
}

