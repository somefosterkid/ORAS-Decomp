//@flags: fpreg
//! DllBattle:0x00091CB4 sub_DllBattle_00091CB4
#include "types.h"
#include <string.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(int, int *, int);
extern "C" int sub_DllBattle_00001C50(...);
extern "C" void sub_DllBattle_0005D04C(...);
//! DllBattle:0x00091CB4 sub_DllBattle_00091CB4
extern "C" void sub_DllBattle_00091CB4(undefined4 param_1,u8 *param_2,u8 *param_3)
{
  float *pfVar1;
  int iVar3;
  int *piVar4;
  int* piVar8;
  int iVar6;
  uint uVar5;
  int iVar9;
  float fStack_44 [3];
  float fStack_38 [3];
  int iStack_2c;
  int iStack_28;
  
  uVar5 = *(uint *)(param_3 + 0xc);
  iVar9 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
  sub_DllBattle_00001C50(param_1,fStack_44,1);
  sub_DllBattle_00000578(param_1,&iStack_2c,1);
  sub_DllBattle_00000578(param_1,&iStack_28,1);
  iVar6 = *(int *)(param_2 + uVar5 * 4 + 0x2d8);
  piVar8 = (int *)**(undefined4 **)(param_2 + iStack_2c * 4 + 0x350);
  if ((iStack_28 != 0) && (*(char *)(param_2 + 0x261) != '\0')) {
    fStack_44[2] = -fStack_44[2];
  }
  iVar3 = 0;
  if (0 < iVar6) {
    do {
      if (iVar3 < *(int *)(param_2 + uVar5 * 4 + 0x2d8)) {
        piVar4 = *(int **)(*(int *)(param_2 + uVar5 * 4 + 0x300) + iVar3 * 4);
      }
      else {
        piVar4 = (int *)0x0;
      }
      pfVar1 = (float *)(**(code **)(*piVar8 + 8))(piVar8);
      memcpy(fStack_38, pfVar1, 12);
      fStack_38[0] = fStack_38[0] + fStack_44[0];
      fStack_38[1] = fStack_38[1] + fStack_44[1];
      fStack_38[2] = fStack_38[2] + fStack_44[2];
      if ((uVar5 < 10) && (piVar4 != (int *)0x0)) {
        if (iVar9 == 0) {
          (**(code **)(*piVar4 + 0xc))(piVar4,fStack_38);
        }
        else {
          sub_DllBattle_0005D04C(*(undefined4 *)(param_2 + 0x194),piVar4,
                                 (**(code **)(*piVar4 + 8))(piVar4),fStack_38,iVar9);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar6);
  }
  return;
}
