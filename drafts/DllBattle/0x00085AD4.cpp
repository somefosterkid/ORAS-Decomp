//@flags: fpreg
//! DllBattle:0x00085AD4 sub_DllBattle_00085AD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00001C50(...);
extern "C" void sub_DllBattle_0005907C(...);
//! DllBattle:0x00085AD4 sub_DllBattle_00085AD4
extern "C" void sub_DllBattle_00085AD4(undefined4 param_1,u8 *param_2,u8 *param_3)
{
  u8*param_2_c = param_2;
  int *piVar4;
  undefined4 uVar2;
  float *pfVar1;
  int iVar3;
  int iVar5;
  u8 *iVar6;
  int iVar7;
  float fStack_2c [3];
  iVar7 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
  int iStack_20;
  
  iVar3 = *(int *)(param_3 + 0xc);
  iVar7 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
  sub_DllBattle_00001C50(param_1,fStack_2c,1);
  sub_DllBattle_00000578(param_1,&iStack_20,1);
  if ((iStack_20 != 0) && (*(char *)(param_2_c + 0x261) != '\0')) {
    fStack_2c[1] = fStack_2c[1] + 180.0;
  }
  iVar6 = param_2_c + iVar3 * 4;
  iVar3 = 0;
  fStack_2c[0] = fStack_2c[0] * 0.017453292;
  fStack_2c[1] = fStack_2c[1] * 0.017453292;
  fStack_2c[2] = fStack_2c[2] * 0.017453292;
  iVar5 = *(int *)(iVar6 + 0x460);
  if (0 < iVar5) {
    do {
      piVar4 = *(int **)(*(int *)(iVar6 + 0x44c) + iVar3 * 4);
      if (piVar4 != (int *)0x0) {
        pfVar1 = (float *)(**(code **)(*piVar4 + 0x4c))(piVar4);
        fStack_2c[0] = fStack_2c[0] + *pfVar1;
        fStack_2c[1] = fStack_2c[1] + pfVar1[1];
        fStack_2c[2] = fStack_2c[2] + pfVar1[2];
        if (iVar7 == 0) {
          (**(code **)(*piVar4 + 0x58))(piVar4,fStack_2c);
        }
        else {
          uVar2 = (**(code **)(*piVar4 + 0x4c))(piVar4);
          sub_DllBattle_0005907C(*(undefined4 *)(param_2_c + 0x194),piVar4,uVar2,fStack_2c,iVar7);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar5);
  }
  return;
}

