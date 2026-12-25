//! 0x0026BFD8 sub_main_0026BFD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0059C7B4[];
extern "C" undefined4 sub_main_0015EC24(...);
extern "C" void sub_main_0030182C(void);
extern "C" void sub_main_0056FA98(...);
extern "C" uint *sub_main_0056FC74(uint * *);
extern "C" uint *sub_main_0056FCEC(int, uint * *);
extern "C" void sub_main_00578080(uint *, uint *);
extern "C" undefined4 sub_main_0026BFD8(uint param_1,uint param_2,undefined4 param_3)
{
  uint param_1_c = param_1;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar4_c;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint auStack_28 [3];
  
  uVar2 = ((uint)0x554);
  if (((param_1_c < 0x10000) || (param_2 == 0)) || (((uint)0x554) < param_2)) {
    return 0;
  }
  uVar6 = param_2 + 0x50;
  if (((uint)0x554) < param_2 + 0x50) {
    uVar6 = ((uint)0x554);
  }
  auStack_28[0] = uVar6 + 3 & 0xfffffffc;
  puStack_38 = (uint *)0x0;
  puStack_34 = (uint *)0x0;
  puStack_30 = (uint *)0x0;
  if (auStack_28[0] < ((uint)0x554)) {
    auStack_28[1] = 0;
    sub_main_0056FA98(&puStack_38,0,auStack_28);
  }
  auStack_28[1] = 0;
  auStack_28[0] = uVar2;
  if (puStack_34 == puStack_30) {
    sub_main_0056FA98(&puStack_38,puStack_34,auStack_28);
    puVar7 = puStack_34;
  }
  else {
    puVar7 = puStack_34 + 2;
    if (puStack_34 != (uint *)0x0) {
      puStack_34[1] = 0;
      *puStack_34 = uVar2;
    }
  }
  puStack_34 = puVar7;
  iVar5 = 0;
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 4;
    uVar2 = uVar2 + 1;
    iVar5 = iVar5 + (*(int *)(((uint)data_0059C7B4) + iVar1) + 0xbU & 0xfffffffc);
  } while (uVar2 < 3);
  uVar6 = 0;
  uVar2 = ((uint)data_0059C7B4);
  while (uVar6 < (uint)((int)puStack_34 - (int)puStack_38 >> 3)) {
      puVar7 = puStack_38 + uVar6 * 2;
      uVar3 = *puVar7;
      uVar4 = sub_main_0015EC24(param_1_c + iVar5 * -4,(int)puStack_34 - (int)puStack_38 >> 3);
      uVar4_c = uVar4;
      if ((uVar3 = sub_main_0015EC24(uVar4_c,(uVar3 + 0xb & 0xfffffffc) + iVar5)) == 0) {
        if (puStack_38 < puStack_34) {
          uVar2 = (int)puStack_34 - (int)puStack_38;
        }
        if (puStack_38 < puStack_34) {
          uVar2 = uVar2 << 0x1c;
        }
        if (puStack_38 < puStack_34) {
          uVar2 = uVar2 >> 0x1f;
        }
        else {
          uVar2 = 0;
        }
        for (iVar5 = uVar2 + 1; iVar5 < ((int)puStack_34 - (int)puStack_38 >> 3) + 1;
            iVar5 = iVar5 + 2) {
        }
        if (puStack_38 == (uint *)0x0) {
          return 0;
        }
        if ((code *)puStack_38[-2] != (code *)0x0) {
          (*(code *)puStack_38[-2])();
          return 0;
        }
        sub_main_0030182C();
        return 0;
      }
      puVar7[1] = uVar3;
      uVar6 = uVar6 + 1;
  }
  sub_main_00578080(puStack_38,puStack_34);
  sub_main_0056FCEC(param_3,&puStack_38);
  sub_main_0056FC74(&puStack_38);
  return 1;
}

