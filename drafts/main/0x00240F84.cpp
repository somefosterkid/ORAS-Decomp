//! 0x00240F84 sub_main_00240F84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ushort sub_main_0024127C(...);
extern "C" int sub_main_002AF050(...);
extern "C" undefined4 * sub_main_002AF0DC(...);
extern "C" int sub_main_002B16A0(...);
extern undefined4 data_00241088;
extern undefined4 data_0024108C;
extern int data_00241090;
extern int data_001E1C7C;
extern undefined4 data_00650054;
extern undefined4 data_00740073;
template <class P> static inline int ihvc_ub_main_00240F84_0x38_c(P p) { return (**(code **)(*p + 0x38))(p); }
extern "C" void sub_main_00240F84(undefined4 *param_1,int *param_2,int param_3)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined2 uStack_44;
  
  sub_main_0024127C(param_2);
  uStack_4c = 0x68;
  {
    undefined4 uStack_54;
    uStack_54 = data_00241088;
    uStack_50 = data_0024108C;
    iVar2 = sub_main_002B16A0(param_3 != 0,param_3,data_00241090,param_2,&uStack_54);
    if (iVar2 != 0) {
      *param_1 = uStack_54;
      param_1[1] = uStack_50;
      param_1[2] = uStack_4c;
      return;
    }
  }
  {
    undefined1 auStack_48 [4];
    sub_main_002AF0DC(auStack_48,10,param_3);
    uStack_44 = 2;
    do {
      iVar2 = ihvc_ub_main_00240F84_0x38_c(param_2);
      if (iVar2 == 0x40) break;
      iVar2 = sub_main_002AF050(auStack_48,data_001E1C7C,0x15e);
    } while (iVar2 != 0);
  }
  iVar2 = ihvc_ub_main_00240F84_0x38_c(param_2);
  uVar1 = data_0024108C;
  uVar3 = data_00650054;
  if (iVar2 != 0x40) {
    uVar3 = data_00740073;
  }
  *param_1 = uVar3;
  param_1[1] = uVar1;
  param_1[2] = 0x6f;
  return;
}

