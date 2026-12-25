//@flags: O2
//! 0x00251238 sub_main_00251238
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_00163EB4(u8 *, int);
extern "C" undefined4 sub_main_00173464(int *, int *);
extern "C" int sub_main_001797E4(int, int *, int);
extern "C" undefined4 sub_main_00215FFC(int, uint *);
extern "C" void sub_main_00216460(uint *, int);
extern "C" int sub_main_004B1648(u8 *, int *);
extern "C" undefined4 sub_main_00251238(undefined4 param_1,u8 *param_2)
{
  int sk_ffffffe0;
  int sk_ffffffe4;
  int sk_fffffff0;
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_30;
  int iStack_2c;
  
  { u8 *sb0 = param_2 + 0x8; iVar4 = *(int *)(sb0 + 0x2C);
  iVar1 = *(int *)(iVar4 + 8);
  iVar5 = *(int *)(iVar4 + 0xc);
  if ((uint)(*(int *)(iVar1 + 0x10) - iVar5) < 8) {
    uVar6 = 0;
    *(undefined1 *)(iVar4 + 4) = 1;
    uVar7 = uVar6;
  }
  else {
    puVar2 = (uint *)(*(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0xc) + iVar5);
    uVar6 = *puVar2;
    uVar7 = puVar2[1];
    *(int *)(iVar4 + 0xc) = iVar5 + 8;
  }
  sub_main_00216460(&uStack_30,param_1);
  bVar8 = CARRY4(uStack_30,uVar6);
  uStack_30 = uStack_30 + uVar6;
  iStack_2c = iStack_2c + uVar7 + (uint)bVar8;
  sub_main_00215FFC(param_1,&uStack_30);
  iVar1 = sub_main_004B1648(param_2 + 0x40,&sk_ffffffe0);
  if (iVar1 != 0) {
    uVar3 = sub_main_00173464(&sk_ffffffe4,&sk_fffffff0);
    sub_main_00163EB4(param_2 + 0x40,uVar3);
  }
  sub_main_001797E4(*(undefined4 *)(sb0 + 0x34),&sk_ffffffe0,4);
  return *(undefined4 *)(sb0 + 0x34); }
}

