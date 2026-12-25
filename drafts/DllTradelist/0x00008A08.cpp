//! DllTradelist:0x00008A08 sub_DllTradelist_00008A08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000268(...);   // CRO import stub (Ghidra: jump through data_0000026C)
extern "C" undefined4 sub_DllTradelist_00000260(int);
extern "C" int sub_DllTradelist_000006C8(uint *, int, int, int);
extern "C" void sub_DllTradelist_0000605C(int, int);
extern "C" undefined4 sub_DllTradelist_00009B28(int, int);
extern code * data_0000026C;
extern uint data_00008AD4;
extern int data_00008AD8;
extern "C" void sub_DllTradelist_00008A08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = param_1 + 0x1000;
  iVar4 = *(int *)(param_1 + 0x10c0);
  iVar5 = *(int *)(param_1 + 0x10a8);
  bVar6 = iVar5 != iVar4;
  if (bVar6) {
    iVar5 = *(int *)(param_1 + 0x10ac);
  }
  if (bVar6 && iVar5 != iVar4) {
    bVar6 = *(int *)(param_1 + 0x10b0) != iVar4;
    if (bVar6) {
      iVar1 = *(int *)(param_1 + 0x10b4);
    }
    uVar7 = data_00008AD4;
    if (bVar6 && iVar1 != iVar4) goto LAB_00008a80;
  }
  uVar2 = sub_DllTradelist_00009B28(param_1,param_1 + 0x10b8);
  uVar3 = sub_DllTradelist_00000260(param_1);
  sub_DllTradelist_000006C8(&uStack_18,uVar3,1,uVar2);
  param_3 = uStack_14;
  param_4 = uStack_10;
  uVar7 = uStack_18;
LAB_00008a80:
  if ((uVar7 < data_00008AD8) && ((int)uVar7 < (int)(data_00008AD8 + 0x80000000))) {
    *(uint *)(param_1 + 0xdc) = uVar7;
    *(undefined4 *)(param_1 + 0xe0) = param_3;
    *(undefined4 *)(param_1 + 0xe4) = param_4;
  }
  else {
    sub_DllTradelist_0000605C(param_1,0);
  }
  uVar2 = sub_DllTradelist_00000260(param_1);
                    /* WARNING: Could not recover jumptable at 0x00000268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllTradelist_00000268(uVar2,1,0x7e);
  return;
}

