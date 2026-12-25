//@flags: fpreg
//! DllTradelist:0x00006CB0 sub_DllTradelist_00006CB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTradelist_00000260(u8 *);
extern "C" int sub_DllTradelist_00000268(int, int, int, s32);
extern "C" int sub_DllTradelist_000007A0(...);
static void sub_DllTradelist_00006CB0_body(u8 *param_1, int param_2, s32 k0) {
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  iVar3 = *(int *)(param_1 + 0x124);
  fVar4 = *(float *)(*(int *)(param_1 + 0xb60) + 0xc4);
  iVar1 = k0;
  fVar5 = (float)(int)(iVar3 * 200 + -0x5f);
  if (0 < iVar3) {
    for (;;) {
      if ((fVar4 <= fVar5 - *(float *)(iVar1 * 4 + 0xd4fc)) &&
         (fVar5 - *(float *)(iVar1 * 4 + 0xd500) < fVar4)) break;
      iVar1 = iVar1 + 1;
        if (!(iVar1 < iVar3)) break;
    }
  }
  sub_DllTradelist_000007A0(*(int *)(param_1 + 0xb60),6,-param_2);
  uVar2 = sub_DllTradelist_00000260(param_1);
  sub_DllTradelist_00000268(uVar2,1,0x7e,k0);
  return;
}

extern "C" void sub_DllTradelist_00006CB0(u8 *param_1,int param_2) {
    sub_DllTradelist_00006CB0_body(param_1, param_2, 0);
}

