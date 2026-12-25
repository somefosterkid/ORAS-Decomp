//@flags: fpreg
//! 0x00424304 sub_main_00424304
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00147120(...);
extern "C" int * sub_main_00162530(...);
extern "C" int sub_main_0018490C(...);
extern "C" void sub_main_00424C10(...);
extern "C" undefined4 * sub_main_0056BE68(...);
extern "C" void sub_main_00572D9C(...);
extern u8 data_005A587C[];
extern u8 data_00424418[];
extern "C" undefined4 sub_main_00424304(u8 *param_1,undefined4 param_2)
{
  u8 *param_1_c = param_1;
  u8 *uVar1;
  int iVar2;
  int *piVar3;
  int *piStack_20;
  int iStack_1c;
  
  if ((*(char *)(param_1_c + 5) == '\0') && (*(char *)(param_1_c + 4) != '\0')) {
    *(undefined1 *)(param_1_c + 5) = 1;
    *(undefined4 *)(param_1_c + 0x10) = 0;
    uVar1 = data_00424418;
    sub_main_00572D9C(*(undefined4 *)(param_1_c + 0x30));
    iVar2 = sub_main_0018490C(0x78);
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)sub_main_00162530(iVar2,0);
      if (piVar3 != (int *)0x0) {
        sub_main_00147120(&piStack_20,uVar1);
        piVar3[0x16] = (int)piStack_20;
        piVar3[0x17] = iStack_1c;
      }
    }
    piStack_20 = *(int **)(param_1_c + 0x30);
    iVar2 = (**(code **)(**(int **)(param_1_c + 0xc) + 0x74))
                      (*(int **)(param_1_c + 0xc),piVar3,param_2,0);
    if (iVar2 != 0) {
      *(int **)(param_1_c + 0x10) = piVar3;
      iVar2 = sub_main_0018490C(0x14);
      if (iVar2 != 0) {
        piStack_20 = piVar3;
        sub_main_0056BE68(iVar2,param_1_c,*(undefined4 *)(data_005A587C + 0x68),
                          *(undefined4 *)(data_005A587C + 0x6c));
      }
      return 1;
    }
    sub_main_00424C10(param_1_c);
    *(undefined1 *)(param_1_c + 5) = 0;
    *(undefined4 *)(param_1_c + 0x10) = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
  }
  return 0;
}

