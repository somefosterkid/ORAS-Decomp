//@flags: fpreg
//! DllTradelist:0x0000361C sub_DllTradelist_0000361C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000250(int, int, s32);
extern "C" int sub_DllTradelist_00000258(int, int);
extern "C" undefined4 sub_DllTradelist_00000260(int);
extern "C" int sub_DllTradelist_00000268(int, int, int, int);
extern "C" int sub_DllTradelist_00000270(...);
extern "C" int sub_DllTradelist_00000278(int, int);
extern "C" void sub_DllTradelist_0000601C(int param_1);
extern "C" int sub_DllTradelist_00007680(...);
extern "C" void sub_DllTradelist_00009CFC(int param_1,int param_2,int param_3);
extern "C" undefined4 sub_DllTradelist_0000361C(u8 *param_1, s32 af_p1, s32 af_p2, s32 af_p3)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_20[5];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar2 = (int *)(param_1 + 0x2730);
  sub_DllTradelist_00007680(*piVar2,1, 1, af_p3);
  sub_DllTradelist_00007680(*piVar2,3,0);
  sub_DllTradelist_00007680(*piVar2,4,0);
  sub_DllTradelist_00009CFC(*piVar2,0,0);
  iVar3 = *piVar2;
  sub_DllTradelist_00000250(*(undefined4 *)(iVar3 + 300),0, 0);
  sub_DllTradelist_00000258(*(undefined4 *)(iVar3 + 0x130),0);
  sub_DllTradelist_0000601C(*piVar2);
  uVar1 = sub_DllTradelist_00000260(*piVar2);
  sub_DllTradelist_00000268(uVar1,1,0x7e, 1);
  uStack_20[0] = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0x3f800000;
  sub_DllTradelist_00000270(2,&uStack_20[0]);
  sub_DllTradelist_00000278(2,8);
  *(undefined4 *)(param_1 + 0x14) = 4;
  return 3;
}

