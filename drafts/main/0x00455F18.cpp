//@flags: fpreg
//! 0x00455F18 sub_main_00455F18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" longlong sub_main_003AED98(...);
extern "C" int sub_main_004E7DBC(u8 *);
extern "C" int sub_main_004E7F3C(...);
static void sub_main_00455F18_body(undefined4 param_1, u8 *param_2, s32 k0) {
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *apiStack_34 [2];
  undefined4 uStack_2c;
  
  if ((*(int *)(param_2 + 0x8c) != 0) && (*(char *)(*(int *)(param_2 + 0x8c) + 0x18) == '\x06')) {
    if ((*(int *)(param_2 + 0x1c) != 0) &&
       (sub_main_003AED98(param_1), *(char *)(param_2 + 2) == '\x01')) {
      if ((*(int *)(param_2 + 0x8c) == 0) || (*(char *)(*(int *)(param_2 + 0x8c) + 0x18) != '\x06'))
      {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = *(int **)(param_2 + 0x10);
      }
      (**(code **)(*piVar1 + 0x50))(piVar1,*(undefined4 *)(param_2 + 0x1c));
    }
    iVar2 = sub_main_004E7DBC(param_2);
    if (*(int *)(param_2 + 0x28) != 0) {
      undefined4 uStack_38[3];
      iVar4 = *(int *)(*(int *)(param_2 + 0x28) + iVar2 * 4);
      uStack_2c = k0;
      do {
        apiStack_34[0] = (int *)0x0;
        uStack_38[0] = 0xffffffff;
        iVar3 = sub_main_004E7F3C(param_2,0,&uStack_2c,apiStack_34,uStack_38);
        if (apiStack_34[0] != (int *)0x0 && iVar4 != 0) {
          (**(code **)(*apiStack_34[0] + 0xcc))(apiStack_34[0],uStack_38[0]);
        }
      } while (iVar3 != 0);
    }
    if (*(int *)(param_2 + 0x2c) != 0) {
      undefined4 uStack_40[2];
      iVar2 = *(int *)(*(int *)(param_2 + 0x2c) + iVar2 * 4);
      uStack_40[0] = 0;
      do {
        int *piStack_3c;
        undefined4 uStack_44;
        piStack_3c = (int *)0x0;
        uStack_44 = 0xffffffff;
        iVar4 = sub_main_004E7F3C(param_2,2,uStack_40,&piStack_3c,&uStack_44);
        if (piStack_3c != (int *)0x0 && iVar2 != 0) {
          (**(code **)(*piStack_3c + 0xcc))(piStack_3c,uStack_44);
        }
      } while (iVar4 != 0);
    }
  }
  return;
}

extern "C" void sub_main_00455F18(undefined4 param_1,u8 *param_2) {
    sub_main_00455F18_body(param_1, param_2, 0);
}

