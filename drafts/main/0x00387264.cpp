//! 0x00387264 sub_main_00387264
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012BB30(int *, int, int, int);
extern "C" void sub_main_0037DC8C(int, int, int, int, int, int, int);
extern "C" void sub_main_0037E5A0(int, int, int, int, int, int, int, int, int);
extern "C" undefined4 sub_main_0037F4C8(void);
static void sub_main_00387264_body(int param_1, int param_2, undefined4 param_3, undefined4 param_4, s32 k0) {
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x84) != 0) {
    if (*(int *)(param_1 + 0x90) == 0) {
      piVar3 = *(int **)(param_2 + 4);
      uVar1 = (**(code **)(*piVar3 + 0x1c))(piVar3);
      iVar2 = sub_main_0012BB30(piVar3,k0,uVar1,1);
      if (iVar2 != 0) {
        uVar1 = sub_main_0037F4C8();
      } else {
        uVar1 = 0;
      }
      *(undefined4 *)(param_1 + 0x90) = uVar1;
      sub_main_0037DC8C(uVar1,param_2,param_2,param_1,*(undefined4 *)(param_1 + 0x84),
                        *(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c));
      if (*(int *)(param_1 + 0x90) == 0) {
        return;
      }
    }
    sub_main_0037E5A0(*(undefined4 *)(param_1 + 0x90),param_2,param_2,0,0,param_3,0,param_4,0);
  }
  return;
}

extern "C" void sub_main_00387264(int param_1,int param_2,undefined4 param_3,undefined4 param_4) {
    sub_main_00387264_body(param_1, param_2, param_3, param_4, 48);
}

