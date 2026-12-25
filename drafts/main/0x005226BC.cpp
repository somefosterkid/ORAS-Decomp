//! 0x005226BC sub_main_005226BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_005226BC(int param_1,int param_2,int param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  u16 sVar7;
  int iVar8;
  
  iVar4 = 7;
  iVar5 = 4;
  if ((uVar2 = (uint)*(ushort *)(param_2 + 2)) == 0) {
    iVar4 = 0x8a;
    iVar5 = 3;
  }
  *(undefined2 *)(param_2 + param_3 * 4 + 6) = 0xffff;
  uVar6 = 0xffffffff;
  iVar1 = 0;
  iVar8 = 0;
  while (iVar1 < param_3 + 1) {
      uVar3 = (uint)*(ushort *)(param_2 + iVar1 * 4 + 6);
      iVar8 = iVar8 + 1;
      if ((iVar4 <= iVar8) || (uVar2 != uVar3)) {
        if (iVar8 < iVar5) {
          iVar4 = param_1 + uVar2 * 4;
          *(u16 *)(iVar4 + 0xa7c) = (u16)iVar8 + *(u16 *)(iVar4 + 0xa7c);
        }
        else if (uVar2 != 0) {
          if (uVar2 != uVar6) {
            iVar4 = param_1 + uVar2 * 4;
            *(u16 *)(iVar4 + 0xa7c) = *(u16 *)(iVar4 + 0xa7c) + 1;
          }
          *(u16 *)(param_1 + 0xabc) = *(u16 *)(param_1 + 0xabc) + 1;
        } else {
          if (iVar8 > 0xA) {
            sVar7 = *(u16 *)(param_1 + 0xac4);
          } else {
            sVar7 = *(u16 *)(param_1 + 0xac0);
          }
          if (iVar8 > 0xA) {
            *(u16 *)(param_1 + 0xac4) = sVar7 + 1;
          } else {
            *(u16 *)(param_1 + 0xac0) = sVar7 + 1;
          }
        }
        iVar8 = 0;
        uVar6 = uVar2;
        if (uVar3 != 0) {
          if (uVar2 != uVar3) {
            iVar4 = 7;
            iVar5 = 4;
            goto LAB_00522594;
          }
          iVar4 = 6;
        } else {
          iVar4 = 0x8a;
        }
        iVar5 = 3;
      }
LAB_00522594:
      iVar1 = iVar1 + 1;
      uVar2 = uVar3;
    }
  return;
}

