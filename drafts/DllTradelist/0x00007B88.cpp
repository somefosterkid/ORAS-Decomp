//! DllTradelist:0x00007B88 sub_DllTradelist_00007B88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000830(...);
extern "C" int sub_DllTradelist_00000838(...);
extern u8 data_DllTradelist_0000CF08[];
extern float data_0000CF08;
extern "C" void sub_DllTradelist_00007B88(u8 *param_1,int *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  float fVar5;
  float fStack_28[3];
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar3 = 0;
  iVar1 = param_2[2];
  if (iVar1 == 0) {
    iVar2 = *param_2 + param_2[1] * 2;
  }
  else {
    iVar2 = *param_2 + param_2[1] * 6;
  }
  if ((*(int *)(param_1 + 0x10a8) != iVar1) &&
     (bVar4 = *(int *)(param_1 + 0x10ac) == iVar1, uVar3 = (uint)bVar4, !bVar4)) {
    if (*(int *)(param_1 + 0x10b0) == iVar1) {
      uVar3 = 2;
    }
    else if (*(int *)(param_1 + 0x10b4) == iVar1) {
      uVar3 = 3;
    }
  }
  sub_DllTradelist_00000830
            (&fStack_28[0],param_1,1,*(undefined4 *)(data_DllTradelist_0000CF08 + uVar3 * 0xf0 + iVar2 * 8));
  if (((int)0x43160000) < (int)fStack_28[0]) {
    fVar5 = data_0000CF08;
    sub_DllTradelist_00000838();
    fStack_28[0] = fStack_28[0] - fVar5;
  }
  else if ((uint)((int)0xC3160000) < (uint)fStack_28[0]) {
    fVar5 = data_0000CF08;
    sub_DllTradelist_00000838();
    fStack_28[0] = fStack_28[0] + fVar5;
  }
  *(float *)(param_1 + 0xdc) = fStack_28[0];
  *(undefined4 *)(param_1 + 0xe0) = uStack_24;
  *(undefined4 *)(param_1 + 0xe4) = uStack_20;
  return;
}

