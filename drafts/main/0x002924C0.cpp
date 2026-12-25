//@flags: fpregO2
//! 0x002924C0 sub_main_002924C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00132F60(...);
extern "C" void sub_main_00170414(...);
extern "C" ulonglong sub_main_0024DA38(void);
extern "C" void sub_main_002924C0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint xo_r1;
  uint uVar6;
  ulonglong xo_r1_00_64;
  undefined4 uStack_18;
  
  iVar5 = ((int)0x2AAAAAAB);
  uStack_18 = param_4;
  if ((char)param_1[1] == '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
    iVar3 = (int)((ulonglong)((longlong)iVar5 * (longlong)(param_1[0x11] - param_1[0x10])) >> 0x20);
    iVar5 = iVar3 >> 1;
    iVar3 = iVar5 - (iVar3 >> 0x1f);
    if (0 < iVar3) {
      iVar5 = param_1[0x10];
    }
    iVar4 = 0;
    if (0 < iVar3) {
      do {
        iVar1 = iVar4 * 2;
        iVar2 = iVar4 * 0xc;
        iVar4 = iVar4 + 1;
        *(undefined2 *)((int)&uStack_18 + iVar1) = *(undefined2 *)(iVar5 + iVar2);
      } while (iVar4 < iVar3);
    }
    iVar5 = 0;
    if (0 < iVar3) {
      do {
        (**(code **)(*param_1 + 0x14))(param_1,*(undefined2 *)((int)&uStack_18 + iVar5 * 2));
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
    sub_main_00170414(param_1[0x2b]);
    if ((char)param_1[0x39] != '\0') {
      sub_main_00132F60(param_1[0x2b]);
    }
    uVar6 = 0;
    if (*(char *)(param_1[0x46] + 0x1c) != '\0') {
      sub_main_0024DA38();
      uVar6 = xo_r1;
    }
    iVar5 = 0;
    do {
      iVar3 = param_1[iVar5 + 0x28];
      if (iVar3 != 0) {
        uVar6 = (uint)*(byte *)(iVar3 + 0x1c);
      }
      if (iVar3 != 0 && uVar6 != 0) {
        xo_r1_00_64 = sub_main_0024DA38();
        uVar6 = (u32)(xo_r1_00_64 >> 32);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2);
  }
  return;
}

