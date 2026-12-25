//@flags: O2
//! 0x00169C38 sub_main_00169C38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" uint sub_main_00176540(int param_1,uint param_2);
extern "C" uint sub_main_00177208(int param_1,uint param_2);
extern "C" uint sub_main_00177220(int param_1,uint param_2);
extern "C" uint sub_main_00177250(int param_1,uint param_2);
extern uint data_0016A114;
extern int data_0016A118;
extern int data_0016A11C;
extern "C" void sub_main_00169C38(u8 *param_1,int *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  
  iVar1 = *param_2;
  iVar8 = iVar1 + 0x16ac0;
  iVar11 = param_2[6];
  iVar12 = iVar1 + 0x1eaac;
  iVar1 = iVar1 + 0x1c8d4;
  uVar2 = sub_main_00177220(iVar8,0);
  *(uint *)(param_1 + 0xb0) = uVar2 & 0x1f | *(uint *)(param_1 + 0xb0) & 0xffffffe0;
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  uVar2 = sub_main_00177220(iVar8,1);
  *(uint *)(param_1 + 0xb0) = (uVar2 & 0x1f) << 5 | *(uint *)(param_1 + 0xb0) & 0xfffffc1f;
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  uVar2 = sub_main_00177220(iVar8,2);
  *(uint *)(param_1 + 0xb0) = (uVar2 & 0x1f) << 10 | *(uint *)(param_1 + 0xb0) & 0xffff83ff;
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  uVar2 = sub_main_00177220(iVar8,3);
  *(uint *)(param_1 + 0xb0) = (uVar2 & 0x1f) << 0xf | *(uint *)(param_1 + 0xb0) & 0xfff07fff;
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  uVar2 = sub_main_00177220(iVar8,4);
  *(uint *)(param_1 + 0xb0) = (uVar2 & 0x1f) << 0x14 | *(uint *)(param_1 + 0xb0) & 0xfe0fffff;
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  uVar2 = sub_main_00177220(iVar8,5);
  *(uint *)(param_1 + 0xb0) = (uVar2 & 0x1f) << 0x19 | *(uint *)(param_1 + 0xb0) & 0xc1ffffff;
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  uVar2 = sub_main_00177250(iVar8,0);
  *(uint *)(param_1 + 0xb0) = uVar2 << 0x1e | *(uint *)(param_1 + 0xb0) & 0x3fffffff;
  *(uint *)(param_1 + 0xb4) = uVar2 >> 2 & 7 | *(uint *)(param_1 + 0xb4) & 0xfffffff8;
  uVar2 = sub_main_00177250(iVar8,1);
  *(uint *)(param_1 + 0xb4) = (uVar2 & 0x1f) << 3 | *(uint *)(param_1 + 0xb4) & 0xffffff07;
  uVar2 = sub_main_00177250(iVar8,2);
  *(uint *)(param_1 + 0xb4) = (uVar2 & 0x1f) << 8 | *(uint *)(param_1 + 0xb4) & 0xffffe0ff;
  uVar2 = sub_main_00177250(iVar8,3);
  *(uint *)(param_1 + 0xb4) = (uVar2 & 0x1f) << 0xd | *(uint *)(param_1 + 0xb4) & 0xfffc1fff;
  uVar2 = sub_main_00177250(iVar8,4);
  *(uint *)(param_1 + 0xb4) = (uVar2 & 0x1f) << 0x12 | *(uint *)(param_1 + 0xb4) & 0xff83ffff;
  uVar2 = sub_main_00177250(iVar8,5);
  *(uint *)(param_1 + 0xb4) = (uVar2 & 0x1f) << 0x17 | *(uint *)(param_1 + 0xb4) & 0xf07fffff;
  uVar2 = sub_main_00176540(iVar1,0x12);
  uVar3 = sub_main_00176540(iVar1,0xe);
  uVar4 = sub_main_00176540(iVar1,0x16);
  uVar9 = uVar2 + uVar3 + uVar4;
  bVar10 = (u32)(((u64)(u32)(uVar2) + (u32)(uVar3)) >> 32) + (u32)(((u64)(u32)(uVar2 + uVar3) + (u32)(uVar4)) >> 32);
  uVar2 = sub_main_00176540(iVar1,0x10);
  uVar3 = sub_main_00176540(iVar1,0xc);
  uVar4 = sub_main_00176540(iVar1,0x14);
  uVar5 = uVar4 + uVar2 + uVar3;
  bVar7 = (u32)(((u64)(u32)(uVar2) + (u32)(uVar3)) >> 32) + (u32)(((u64)(u32)(uVar4) + (u32)(uVar2 + uVar3)) >> 32);
  uVar2 = data_0016A114;
  if ((bVar10 == 0 && (data_0016A114 <= uVar9) <= bVar10) &&
     (uVar2 = uVar9, uVar9 == 0 && bVar10 == 0)) {
    uVar2 = 0;
  }
  uVar3 = data_0016A114;
  if ((bVar7 == 0 && (data_0016A114 <= uVar5) <= bVar7) && (uVar3 = uVar5, uVar5 == 0 && bVar7 == 0)
     ) {
    uVar3 = 0;
  }
  *(uint *)(param_1 + 0xa4) = uVar3 >> 0xc & 0xff | *(uint *)(param_1 + 0xa4) & 0xffffff00;
  *(uint *)(param_1 + 0xa0) = uVar2 & 0xfffff | uVar3 << 0x14;
  uVar2 = sub_main_00176540(iVar1,0x3b);
  *(uint *)(param_1 + 0xa4) = (uVar2 & 0x1ffff) << 8 | *(uint *)(param_1 + 0xa4) & data_0016A118;
  uVar2 = sub_main_00176540(iVar1,0x3c);
  *(uint *)(param_1 + 0xa8) = uVar2 & 0x1ffff | *(uint *)(param_1 + 0xa8) & 0xfffe0000;
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xac);
  uVar6 = sub_main_00176540(iVar1,0x3d);
  *(undefined4 *)(param_1 + 0x98) = uVar6;
  *(uint *)(param_1 + 0xac) =
       ((uint)*(byte *)(iVar11 + 6) + (uint)*(ushort *)(iVar11 + 4) * 100) * 0x200 & 0x3ffffff |
       *(uint *)(param_1 + 0xac) & data_0016A11C;
  uVar2 = sub_main_00177208(iVar12,0);
  *(uint *)(param_1 + 0xa8) = (uVar2 & 0xf) << 0x11 | *(uint *)(param_1 + 0xa8) & 0xffe1ffff;
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xac);
  uVar2 = sub_main_00177208(iVar12,1);
  *(uint *)(param_1 + 0xa8) = (uVar2 & 0xf) << 0x15 | *(uint *)(param_1 + 0xa8) & 0xfe1fffff;
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xac);
  uVar2 = sub_main_00177208(iVar12,2);
  *(uint *)(param_1 + 0xa8) = (uVar2 & 0xf) << 0x19 | *(uint *)(param_1 + 0xa8) & 0xe1ffffff;
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xac);
  uVar2 = sub_main_00177208(iVar12,3);
  *(uint *)(param_1 + 0xa8) = uVar2 << 0x1d | *(uint *)(param_1 + 0xa8) & 0x1fffffff;
  *(uint *)(param_1 + 0xac) = uVar2 >> 3 & 1 | *(uint *)(param_1 + 0xac) & 0xfffffffe;
  uVar2 = sub_main_00177208(iVar12,4);
  *(uint *)(param_1 + 0xac) = (uVar2 & 0xf) << 1 | *(uint *)(param_1 + 0xac) & 0xffffffe1;
  uVar2 = sub_main_00177208(iVar12,5);
  *(uint *)(param_1 + 0xac) = (uVar2 & 0xf) << 5 | *(uint *)(param_1 + 0xac) & 0xfffffe1f;
  return;
}

