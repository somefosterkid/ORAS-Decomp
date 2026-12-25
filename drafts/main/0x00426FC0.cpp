//@flags: fpreg
//! 0x00426FC0 sub_main_00426FC0
// fuzzy twin of 0x00426434 sub_main_00426434 (tools/g6/fuzzytwin.py, similarity 0.715)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005A587C[];
extern "C" void sub_main_00147120(int * *, int);
extern "C" int *sub_main_00162530(int, int);
extern "C" int sub_main_0018490C(int);
extern "C" int sub_main_0025722C(int, int *, int);
extern "C" void sub_main_00427A9C(u8 *);
extern "C" undefined4 *sub_main_0056BEA8(int, u8 *, int, int);
extern "C" undefined4 sub_main_00426FC0(u8 *param_1) {
  s32 k0 = 0;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piStack_20;
  int iStack_1c;
  
  if ((*(char *)(param_1 + 5) == '\0') && (*(int *)(param_1 + 0x2c) != 0)) {
    *(undefined1 *)(param_1 + 5) = 1;
    uVar1 = ((undefined4)0xEA60);
    *(undefined4 *)(param_1 + 0x28) = k0;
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
    iVar2 = sub_main_0025722C(*(undefined4 *)(param_1 + 0x2c),piVar3,*(undefined4 *)(param_1 + 8));
    if (iVar2 != 0) {
      *(int **)(param_1 + 0x28) = piVar3;
      iVar2 = sub_main_0018490C(0x14);
      if (iVar2 != 0) {
        piStack_20 = piVar3;
        sub_main_0056BEA8(iVar2,param_1,*(undefined4 *)(data_005A587C + 0x98),
                          *(undefined4 *)(data_005A587C + 0x9c));
      }
      return 1;
    }
    sub_main_00427A9C(param_1);
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
  }
  return 0;
}