//@flags: fpreg
//! 0x00427688 sub_main_00427688
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00147120(int * *, int);
extern "C" int *sub_main_00162530(int, int);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int sub_main_0028CD5C(int, int *, int, int);
extern "C" void sub_main_00427A1C(u8 *);
extern "C" undefined4 *sub_main_0056BEA8(int, u8 *, int, int);
extern "C" void sub_main_0056ECA8(int);
extern undefined4 data_0042779C;
extern u8 data_004277A0[];
extern "C" undefined4 sub_main_00427688(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piStack_28;
  int iStack_24;
  
  if ((*(char *)(param_1 + 5) == '\0') && (*(int *)(param_1 + 0x2c) != 0)) {
    *(undefined1 *)(param_1 + 5) = 1;
    uVar1 = data_0042779C;
    *(undefined4 *)(param_1 + 0x28) = 0;
    iVar2 = sub_main_0018490C(0x78);
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)sub_main_00162530(iVar2,0);
      if (piVar3 != (int *)0x0) {
        sub_main_00147120(&piStack_28,uVar1);
        piVar3[0x16] = (int)piStack_28;
        piVar3[0x17] = iStack_24;
      }
    }
    sub_main_0056ECA8(*(undefined4 *)(param_1 + 0x48));
    piStack_28 = *(int **)(param_1 + 0x48);
    iVar2 = sub_main_0028CD5C(*(undefined4 *)(param_1 + 0x2c),piVar3,param_2,param_3);
    if (iVar2 != 0) {
      *(int **)(param_1 + 0x28) = piVar3;
      iVar2 = sub_main_0018490C(0x14);
      if (iVar2 != 0) {
        sub_main_0056BEA8(iVar2,param_1,*(undefined4 *)(data_004277A0 + 0xd8),
                          *(undefined4 *)(data_004277A0 + 0xdc));
        piStack_28 = piVar3;
      }
      return 1;
    }
    sub_main_00427A1C(param_1);
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
  }
  return 0;
}

