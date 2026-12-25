//@flags: fpreg
//! 0x00111CA4 sub_main_00111CA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0011CCCC(int, int, int, int, int, int);
extern "C" void sub_main_0011DC68(int, int);
extern "C" int sub_main_0012BB30(int *, int, int, int);
extern u32 *data_0062F830;
extern u8 data_005A55FC[];
extern u8 data_006173F0[];
template <class P> static inline int ihvc_0x1c(P p) { return (**(code **)(*p + 0x1c))(p); }
extern "C" int sub_main_00111CA4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = ((int)data_006173F0);
  if (*data_0062F830 != 0) {
    do {
      do {
      } while (*(code **)(iVar2 + 0x6c) == (code *)0x0);
      (**(code **)(iVar2 + 0x6c))(((int)data_005A55FC));
    } while( true );
  }
  *data_0062F830 = param_1;
  *(undefined4 *)(param_1 + 0x34) = param_4;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = param_3;
  sub_main_0011DC68(param_1,param_5);
  const int &k68 = 0x68;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  piVar3 = *(int **)(*(int *)(param_1 + 0x30) + 4);
  uVar1 = ihvc_0x1c(piVar3);
  iVar2 = sub_main_0012BB30(piVar3,k68,uVar1,1);
  if (iVar2 != 0) {
    uVar1 = sub_main_0011CCCC(iVar2,param_2,param_3,1,param_4,*(undefined4 *)(param_1 + 0x10));
  } else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  piVar3 = *(int **)(*(int *)(param_1 + 0x30) + 4);
  uVar1 = ihvc_0x1c(piVar3);
  iVar2 = sub_main_0012BB30(piVar3,k68,uVar1,1);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = sub_main_0011CCCC(iVar2,param_2,param_3,0,param_4,0);
  }
  { int sb0 = param_1 + 0x3C; *(undefined4 *)(sb0 + 0x0) = uVar1;
  *(undefined4 *)(sb0 + 0x4) = 0;
  *(undefined4 *)(sb0 + 0x8) = 0; }
  return param_1;
}

