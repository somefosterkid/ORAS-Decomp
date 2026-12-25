//@flags: thumb
//! 0x00104E72 sub_main_00104E72
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdaPv(...);
extern "C" int sub_main_00105DCC(int *, bool);
extern "C" int sub_main_00105DE2(int *, int);
extern "C" int sub_main_002FF280(int);
template <class P> static inline int ihvc_ub_main_00104E72_0x34_c(P p) { return (**(code **)(*p + 0x34))(p); }
extern "C" int * sub_main_00104E72(int *param_1,int param_2,int param_3)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  
  iVar1 = ihvc_ub_main_00104E72_0x34_c(param_1);
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  uVar2 = param_1[4];
  if (param_3 < 1) {
    if (param_2 != 0) {
      return (int *)0x0;
    }
    uVar3 = 1;
  }
  else {
    bVar4 = param_2 == 0;
    if (bVar4) {
      param_2 = sub_main_002FF280(param_3);
    }
    sub_main_00105DCC(param_1,bVar4);
    if ((uVar2 & 1) != 0) {
      _ZdaPv(param_1[2]);
    }
    param_1[3] = param_3;
    uVar3 = 0;
    param_1[2] = param_2;
  }
  sub_main_00105DE2(param_1,uVar3);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  return param_1;
}

