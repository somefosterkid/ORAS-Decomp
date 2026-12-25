//! DllTradelist:0x0000B0F8 sub_DllTradelist_0000B0F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000B18(...);   // CRO import stub (Ghidra: jump through data_00000B1C)
extern "C" int _ZdlPv(...);
extern "C" int sub_DllTradelist_00000220(...);
extern "C" int sub_DllTradelist_00000330(...);
extern "C" int sub_DllTradelist_00000470(...);
extern "C" int sub_DllTradelist_00000690(...);
extern "C" int sub_DllTradelist_00000AB8(...);
extern "C" int sub_DllTradelist_00000AC0(...);
extern "C" int sub_DllTradelist_00000AC8(...);
extern "C" int sub_DllTradelist_00000AD0(...);
extern "C" int sub_DllTradelist_00000AD8(...);
extern "C" int sub_DllTradelist_00000AE0(...);
extern "C" int sub_DllTradelist_00000AE8(...);
extern "C" int sub_DllTradelist_00000AF0(...);
extern "C" int sub_DllTradelist_00000AF8(...);
extern "C" int sub_DllTradelist_00000B00(...);
extern "C" int sub_DllTradelist_00000B08(...);
extern "C" int sub_DllTradelist_00000B10(...);
extern "C" void sub_DllTradelist_0000601C(...);
extern code * data_00000B1C;
extern int data_0000B3E4;
extern int data_003612E8;
template <class P> static inline int ihvc_4(P p) { return (**(code **)(*p + 4))(p); }
template <class P> static inline int ihvc_0x18(P p) { return (**(code **)(*p + 0x18))(p); }
extern "C" void sub_DllTradelist_0000B0F8(s32 unused, int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = data_0000B3E4;
  iVar2 = data_0000B3E4 + 0x58;
  param_1[0x1f] = data_0000B3E4 + 0x90;
  *param_1 = iVar1;
  param_1[0x1e] = iVar1 + 0x7c;
  param_1[0x1d] = iVar2;
  if (param_1[0x4b7] != 0) {
    if ((int *)param_1[0x4b8] != (int *)0x0) {
      ihvc_4((int *)param_1[0x4b8]);
    }
    param_1[0x4b8] = 0;
    if ((int *)param_1[0x4b7] != (int *)0x0) {
      ihvc_4((int *)param_1[0x4b7]);
    }
    param_1[0x4b7] = 0;
  }
  if (param_1[0x2d4] != 0) {
    sub_DllTradelist_0000601C(param_1);
  }
  if ((int *)param_1[0x2d8] != (int *)0x0) {
    ihvc_4((int *)param_1[0x2d8]);
  }
  if ((int *)param_1[0x2d9] != (int *)0x0) {
    ihvc_4((int *)param_1[0x2d9]);
  }
  if ((int *)param_1[0x2d6] != (int *)0x0) {
    ihvc_4((int *)param_1[0x2d6]);
  }
  if ((int *)param_1[0x4b4] != (int *)0x0) {
    ihvc_0x18((int *)param_1[0x4b4]);
    param_1[0x4b4] = 0;
  }
  if ((int *)param_1[0x2d3] != (int *)0x0) {
    ihvc_4((int *)param_1[0x2d3]);
  }
  if ((int *)param_1[0x4e] != (int *)0x0) {
    ihvc_4((int *)param_1[0x4e]);
  }
  if (param_1[0x439] != 0) {
    sub_DllTradelist_00000690(param_1[0x438]);
  }
  if (param_1[0x43a] != 0) {
    sub_DllTradelist_00000690(param_1[0x438]);
  }
  sub_DllTradelist_00000AB8(param_1[0x4b]);
  sub_DllTradelist_00000AC0(param_1[0x4b]);
  if ((int *)param_1[0x4b] != (int *)0x0) {
    ihvc_4((int *)param_1[0x4b]);
  }
  if ((int *)param_1[0x2d5] != (int *)0x0) {
    ihvc_4((int *)param_1[0x2d5]);
  }
  if (param_1[0x35] != 0) {
    sub_DllTradelist_00000AC8(0);
    _ZdlPv();
  }
  if ((int *)param_1[0x34] != (int *)0x0) {
    ihvc_4((int *)param_1[0x34]);
  }
  piVar3 = (int *)param_1[0x4b9];
  sub_DllTradelist_00000AD0(piVar3);
  sub_DllTradelist_00000AD8(piVar3);
  if (piVar3 != (int *)0x0) {
    ihvc_4(piVar3);
  }
  if ((*(char *)&param_1[0x4d]) != '\0') {
    sub_DllTradelist_00000470(param_1 + 0x48a,0);
    *(undefined1 *)(param_1 + 0x4d) = 0;
    *(undefined1 *)((int)param_1 + 0x135) = 0;
  }
  if ((int *)param_1[0x4c] != (int *)0x0) {
    ihvc_0x18((int *)param_1[0x4c]);
  }
  piVar3 = param_1 + 0x2db;
  sub_DllTradelist_00000AE0(param_1[0x2db]);
  if ((int *)param_1[0x3c6] != (int *)0x0) {
    ihvc_4((int *)param_1[0x3c6]);
  }
  sub_DllTradelist_00000AE8(param_1[0x2db]);
  sub_DllTradelist_00000AF0(*piVar3);
  sub_DllTradelist_00000AF8(*piVar3);
  if ((int *)*piVar3 != (int *)0x0) {
    ihvc_4((int *)*piVar3);
  }
  sub_DllTradelist_00000B00(param_1);
  sub_DllTradelist_00000B08(param_1);
  sub_DllTradelist_00000330(param_1 + 0x2d);
  sub_DllTradelist_00000330(param_1 + 0x27);
  sub_DllTradelist_00000330(param_1 + 0x21);
  sub_DllTradelist_00000220(*(undefined4 *)(data_003612E8 + (int)param_1));
  sub_DllTradelist_00000B10(param_1 + 0x21,((int *)""),0x18,3);
                    /* WARNING: Could not recover jumptable at 0x00000b18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllTradelist_00000B18(param_1);
  return;
}

