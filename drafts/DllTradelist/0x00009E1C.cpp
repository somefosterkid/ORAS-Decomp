//! DllTradelist:0x00009E1C sub_DllTradelist_00009E1C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTradelist_00000260(int);
extern "C" int sub_DllTradelist_000002D0(int, int, int, float *);
extern "C" undefined8 sub_DllTradelist_000004F0(int, int);
extern "C" undefined4 sub_DllTradelist_000005B0(int, int);
extern "C" undefined4 sub_DllTradelist_000006A8(int, int);
extern "C" int sub_DllTradelist_00000928(int, int, int, int);
extern int data_00009FA8;
extern int data_0000D354;
extern undefined4 data_00009FB0;
extern undefined4 data_00009FB4;
extern "C" void sub_DllTradelist_00009E1C(int param_1,int param_2,int param_3,int param_4,int param_5)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_34;
  int iStack_2c;
  int iStack_28;
  
  if (((*(int *)(param_1 + 0x12e8) != param_2) || (*(int *)(param_1 + 0x12ec) != param_3)) ||
     (*(int *)(param_1 + 0x12f0) != param_5)) {
    fVar6 = (float)(int)((param_4 + 1) * 200 + -0x5f);
    fVar7 = (float)(int)(param_4 + 1);
    iStack_34 = param_1;
    iStack_2c = param_3;
    iStack_28 = param_4;
    uVar9 = sub_DllTradelist_000004F0(param_5,(int)(fVar6 / fVar7));
    uVar1 = sub_DllTradelist_000004F0((int)((ulonglong)uVar9 >> 0x20) * 0x46,(int)(fVar6 / fVar7));
    iVar5 = data_00009FA8;
    iVar4 = 0;
    do {
      uVar2 = sub_DllTradelist_00000260(param_1);
      uVar2 = sub_DllTradelist_000005B0(uVar2,0);
      uVar2 = sub_DllTradelist_000006A8(uVar2,*(undefined4 *)(iVar5 + iVar4 * 4));
      iVar3 = (int)uVar9 + iVar4 + -3;
      if (iVar3 < 0) {
        iVar3 = param_4 + iVar3 + 1;
      }
      else if (param_4 < iVar3) {
        iVar3 = (iVar3 - param_4) + -1;
      }
      fStack_48 = 0.0;
      sub_DllTradelist_00000928(*(undefined4 *)(param_1 + 0xb4c),iVar3,uVar2,0);
      iVar3 = data_0000D354;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 7);
    iVar5 = 0;
    iVar4 = data_0000D354 + 0x1c;
    uVar2 = data_00009FB0;
    uVar8 = data_00009FB4;
    do {
      fStack_48 = (float)(int)(uVar1);
      fStack_48 = *(float *)(iVar4 + iVar5 * 4) - fStack_48;
      uStack_44 = uVar2;
      uStack_40 = uVar8;
      sub_DllTradelist_000002D0(param_1,0,*(undefined4 *)(iVar3 + iVar5 * 4),&fStack_48);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 7);
    *(int *)(param_1 + 0x12e8) = param_2;
    *(int *)(param_1 + 0x12ec) = iStack_2c;
    *(int *)(param_1 + 0x12f0) = param_5;
  }
  return;
}

