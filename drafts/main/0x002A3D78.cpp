//@flags: O1
//! 0x002A3D78 sub_main_002A3D78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_002A3D78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 *param_5)
{
  int param_1_c = param_1;
  int iVar1;
  int *piVar2;
  undefined4 uStack_18[6];
  undefined4 uStack_18_s;
  
  if (*(char *)(param_1_c + 0x40) != '\0') {
    *(undefined1 *)((int)param_5 + 0x35) = 3;
    param_5[0xf] = param_1_c;
    param_5[0xc] = param_4;
    *param_5 = param_2;
    param_5[1] = param_3;
    param_5[2] = 0;
    piVar2 = *(int **)(param_1_c + 0x3c);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    uStack_18[0] = 0;
    if (*(char *)(param_1_c + 0x2c) == '\0') {
      iVar1 = (**(code **)(*piVar2 + 0x1c))(piVar2,param_2,param_3,&uStack_18_s);
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_1_c + 0x3c) + 0xc))(*(int **)(param_1_c + 0x3c));
      *(undefined4 *)(param_5[0xc] + 8) = 0;
      *(undefined2 *)(param_5[0xc] + 6) = 0;
    }
    param_5[2] = uStack_18[0];
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        param_5[3] = 0xffffffff;
        *(undefined1 *)(param_5 + 0xd) = 2;
        *(undefined1 *)((int)param_5 + 0x35) = 0;
      }
      else if (iVar1 == 2 || iVar1 == 3) {
        *(undefined1 *)(param_5 + 0xd) = 1;
        return 0;
      }
      return 0xffffffff;
    }
  }
  param_5[3] = 0;
  *(undefined1 *)(param_5 + 0xd) = 2;
  *(undefined1 *)((int)param_5 + 0x35) = 0;
  return 0;
}

