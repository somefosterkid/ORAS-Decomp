//@flags: O2
//! DllTradelist:0x000038F4 sub_DllTradelist_000038F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTradelist_00000458(...);
extern "C" int sub_DllTradelist_00000488(...);
extern "C" void sub_DllTradelist_0000BA38(...);
extern u8 data_00003A2C[];
extern byte data_0000C00A[];
extern "C" void sub_DllTradelist_000038F4(int param_1)
{
  int param_1_c = param_1;
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 auStack_1e [6];
  
  uVar5 = sub_DllTradelist_00000458(*(undefined4 *)(*(int *)(param_1_c + 4) + 0xc));
  *(undefined4 *)(data_00003A2C + param_1_c) = uVar5;
  iVar7 = 0;
  do {
    iVar6 = 0;
    iVar10 = 0x1e;
    iVar8 = param_1_c + iVar7 * 0x1e;
    do {
      iVar12 = param_1_c + iVar7 * 300 + iVar6 * 10;
      if (*(char *)(iVar12 + 0x1e) == '\0') {
        *(undefined1 *)(iVar8 + iVar6 + 0x28a4) = 0;
      }
      else if (*(short *)(iVar12 + 0x1c) == 0) {
        *(char *)(iVar8 + iVar6 + 0x28a4) = (char)*(undefined2 *)(iVar12 + 0x1a) + '\x01';
      }
      else {
        *(undefined1 *)(iVar8 + iVar6 + 0x28a4) = 0xb;
      }
      iVar10 = iVar10 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar10 != 0);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x20);
  param_1_c = param_1_c + 0x28a4;
  sub_DllTradelist_0000BA38(&uStack_20,param_1_c);
  sub_DllTradelist_00000488(param_1_c,0x1e);
  pbVar4 = data_0000C00A;
  iVar7 = 2;
  *(undefined1 *)(param_1_c + (uint)*data_0000C00A) = uStack_20;
  bVar1 = pbVar4[1];
  pbVar9 = pbVar4;
  puVar11 = &uStack_20;
  do {
    uVar2 = puVar11[2];
    bVar3 = pbVar9[2];
    iVar7 = iVar7 + -1;
    *(undefined1 *)(param_1_c + (uint)bVar1) = uStack_1f;
    uStack_1f = puVar11[3];
    bVar1 = pbVar9[3];
    *(undefined1 *)(param_1_c + (uint)bVar3) = uVar2;
    pbVar9 = pbVar9 + 2;
    puVar11 = puVar11 + 2;
  } while (iVar7 != 0);
  *(undefined1 *)(param_1_c + (uint)pbVar4[5]) = auStack_1e[3];
  return;
}

