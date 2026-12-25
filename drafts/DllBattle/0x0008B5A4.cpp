//! DllBattle:0x0008B5A4 sub_DllBattle_0008B5A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" void sub_DllBattle_0005907C(int, int *, int, undefined4 *, int);
extern "C" void sub_DllBattle_0005A804(u8 *, int, int, int, undefined4 *, int);
extern "C" undefined4 sub_DllBattle_0007466C(...);
extern "C" void sub_DllBattle_0008B5A4(undefined4 param_1,u8 *param_2,u8 *param_3)
{
  u8 *param_2_c = param_2;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
  {
    int iStack_30[5];
    undefined4 auStack_1c [2];
    sub_DllBattle_00000578(param_1,&iStack_30[0],1);
    sub_DllBattle_00000578(param_1,auStack_1c,1);
    iStack_30[0] = *(int *)(param_2_c + iStack_30[0] * 4 + 0x6d4);
    piVar4 = *(int **)(param_2_c + iStack_30[0] * 4 + 0x118);
    uVar1 = sub_DllBattle_0007466C(param_2_c,auStack_1c[0],0, 0);
  }
  {
    undefined4 uStack_2c;
    if (piVar4 != (int *)0x0) {
      puVar2 = (undefined4 *)(**(code **)(*piVar4 + 0x4c))(piVar4);
      uStack_2c = *puVar2;
      uStack_28 = puVar2[1];
      uStack_24 = puVar2[2];
      uVar3 = (**(code **)(*piVar4 + 8))(piVar4);
      sub_DllBattle_0005A804(param_2_c,uVar3,uVar1,0,&uStack_2c,0);
      if (iVar5 == 0) {
        (**(code **)(*piVar4 + 0x58))(piVar4,&uStack_2c);
        return;
      }
      uVar1 = (**(code **)(*piVar4 + 0x4c))(piVar4);
      sub_DllBattle_0005907C(*(undefined4 *)(param_2_c + 0x194),piVar4,uVar1,&uStack_2c,iVar5);
    }
  }
  return;
}

