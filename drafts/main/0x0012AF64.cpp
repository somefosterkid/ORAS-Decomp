//@flags: fpreg
//! 0x0012AF64 sub_main_0012AF64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00128E98(...);
extern "C" undefined4 sub_main_0012A898(...);
extern "C" int sub_main_0012BB30(...);
extern "C" undefined4 sub_main_00138F88(...);
extern "C" undefined4 sub_main_001390E4(...);
extern int data_0012B090;
extern "C" void sub_main_0012AF64(undefined1 *param_1,int param_2,u8 *param_3,int param_4)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = 1;
  if (param_2 == 0) {
    piVar3 = *(int **)(*(int *)(param_1 + 0x2c) + 4);
    iVar2 = (**(code **)(*piVar3 + 0x1c))(piVar3);
    iVar2 = sub_main_0012BB30(piVar3,0x78,-iVar2,1);
    piVar3 = (int *)0x0;
    if (iVar2 != 0) {
      uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 4) + 0x34))(*(int **)(*(int *)(param_1 + 0x2c) + 4));
      piVar3 = (int *)sub_main_00128E98(iVar2,uVar1,data_0012B090,1);
    }
    iVar2 = (piVar3[0x11] >> 0x1f) + 1;
    *param_1 = (char)iVar2;
    if (iVar2 != 0) {
      if (param_4 == 0) {
        uVar1 = sub_main_0012A898(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x30),
                                  piVar3,*(undefined4 *)(param_3 + 4),1,*(undefined4 *)(param_3 + 8)
                                 );
      }
      else {
        uVar1 = sub_main_001390E4();
      }
      *(undefined4 *)(param_1 + 0x18) = uVar1;
    }
    if (piVar3 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0012aefc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 4))(piVar3);
      return;
    }
  }
  else {
    uVar1 = sub_main_00138F88(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x30),param_2,1
                              ,0);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
  }
  return;
}

