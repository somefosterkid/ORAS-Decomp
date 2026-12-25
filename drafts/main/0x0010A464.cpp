//! 0x0010A464 sub_main_0010A464
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DD5D4[];
extern u8 data_005DE420[];
extern "C" void sub_main_00112020();
extern "C" int sub_main_0010018C(...);
extern "C" int sub_main_0012BB30(...);
template <class P> static inline int ihvc_ub_main_0010A464_0x1c_c(P p) { return (**(code **)(*p + 0x1c))(p); }
extern "C" int * sub_main_0010A464(int *param_1,int *param_2,int param_3,int param_4,int param_5, undefined1 param_6)
{
  int param_4_c = param_4;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  *param_1 = ((int)data_005DE420);
  param_1[1] = (int)param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = param_4_c;
  param_1[5] = 0;
  param_1[7] = param_5;
  param_1[6] = 0;
  uVar1 = ihvc_ub_main_0010A464_0x1c_c(param_2);
  iVar2 = sub_main_0012BB30(param_2,param_4_c * 0x14,uVar1,1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = sub_main_0010018C(iVar2,((int)&sub_main_00112020),0x14,param_4_c);
  }
  param_1[2] = iVar3;
  piVar6 = (int *)param_1[1];
  iVar7 = param_1[7];
  uVar1 = ihvc_ub_main_0010A464_0x1c_c(piVar6);
  iVar2 = sub_main_0012BB30(piVar6,iVar7 * 0x14,uVar1,1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = sub_main_0010018C(iVar2,((int)&sub_main_00112020),0x14,iVar7);
  }
  iVar2 = ((int)data_005DD5D4);
  param_1[5] = iVar3;
  *param_1 = iVar2;
  param_1[8] = iVar2 + 0x18;
  param_1[9] = (int)param_2;
  *(undefined1 *)(param_1 + 10) = param_6;
  param_1[0xc] = param_3;
  param_1[0xb] = 0;
  uVar1 = ihvc_ub_main_0010A464_0x1c_c(param_2);
  iVar3 = sub_main_0012BB30(param_2,param_3 << 4,uVar1,1);
  param_1[0xb] = iVar3;
  uVar4 = 0;
  if (param_1[0xc] != 0) {
    do {
      puVar5 = (undefined4 *)(param_1[0xb] + uVar4 * 0x10);
      uVar4 = uVar4 + 1;
      *puVar5 = 0xffffffff;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
    } while (uVar4 < (uint)param_1[0xc]);
  }
  return param_1;
}

