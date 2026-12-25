//@flags: fpreg
//! 0x002A2114 sub_main_002A2114
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DA7C0[];
extern "C" uint sub_main_001003E8(...);
extern "C" int sub_main_001799A8(...);
extern "C" undefined4 * sub_main_002A2114(undefined4 *param_1,u8 *param_2)
{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  
  param_1[1] = 0;
  param_1[1] = 1;
  uVar2 = ((undefined4)data_005DA7C0);
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = uVar2;
  param_1[6] = 0;
  if (*(int *)(param_2 + 4) == 0) {
    *(undefined1 *)(param_1 + 7) = 0;
  }
  else {
    uVar3 = sub_main_001003E8();
    *(undefined1 *)(param_1 + 7) = 0;
    if (uVar3 != 0) {
      param_1[5] = uVar3 >> 1;
      param_1[4] = uVar3 >> 1;
      iVar4 = sub_main_001799A8(param_1);
      param_1[3] = iVar4;
      uVar9 = param_1[5];
      iVar6 = *(int *)(param_2 + 4);
      uVar3 = 0;
      if (uVar9 != 0) {
        do {
          puVar7 = (ushort *)(iVar6 + uVar3 * 4);
          uVar1 = puVar7[1];
          switch(uVar1) {
          case 0x41:
            bVar5 = 10;
            break;
          case 0x42:
            bVar5 = 0xb;
            break;
          case 0x43:
            bVar5 = 0xc;
            break;
          case 0x44:
            bVar5 = 0xd;
            break;
          case 0x45:
            bVar5 = 0xe;
            break;
          case 0x46:
            bVar5 = 0xf;
            break;
          default:
            bVar5 = (char)uVar1 - 0x30;
          }
          uVar8 = (uint)*puVar7;
          switch(uVar8) {
          case 0x41:
            uVar8 = 10;
            break;
          case 0x42:
            uVar8 = 0xb;
            break;
          case 0x43:
            uVar8 = 0xc;
            break;
          case 0x44:
            uVar8 = 0xd;
            break;
          case 0x45:
            uVar8 = 0xe;
            break;
          case 0x46:
            uVar8 = 0xf;
            break;
          default:
            uVar8 = uVar8 - 0x30 & 0xff;
          }
          *(byte *)(iVar4 + uVar3) = bVar5 | (byte)(uVar8 << 4);
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar9);
      }
      goto LAB_002a1fe0;
    }
  }
  param_1[5] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
LAB_002a1fe0:
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  return param_1;
}

