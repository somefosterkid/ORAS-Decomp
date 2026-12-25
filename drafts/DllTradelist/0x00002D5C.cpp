//@flags: O2
//! DllTradelist:0x00002D5C sub_DllTradelist_00002D5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000001B0(...);
extern "C" int sub_DllTradelist_00000458(...);
extern "C" int sub_DllTradelist_00000460(...);
extern "C" void sub_DllTradelist_00004418(int param_1);
extern "C" void sub_DllTradelist_00002D5C(int param_1)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  sub_DllTradelist_00004418(param_1);
  uVar10 = 0;
  piVar6 = (int *)(param_1 + 0x2730);
  do {
    uVar5 = 0;
    do {
      iVar7 = *piVar6;
      iVar9 = uVar5 * 10 + 8;
      iVar8 = *(int *)(iVar7 + 0xd8);
      iVar2 = uVar5 * 10;
      if (*(char *)(param_1 + uVar10 * 300 + uVar5 * 10 + 0x20) == '\0') {
        *(undefined1 *)(iVar8 + uVar10 * 300 + iVar9) = 0;
      }
      else {
        *(undefined1 *)(iVar8 + uVar10 * 300 + iVar9) = 1;
      }
      uVar5 = uVar5 + 1;
      *(undefined1 *)(*(int *)(iVar7 + 0xd8) + uVar10 * 300 + iVar2 + 7) = 1;
    } while (uVar5 < 0x1e);
    uVar10 = uVar10 + 1;
  } while (uVar10 < 0x20);
  uVar10 = 0;
  iVar2 = sub_DllTradelist_00000458(*(undefined4 *)(*(int *)(param_1 + 4) + 0xc));
  if (iVar2 != -1) {
    while( true ) {
      iVar2 = 0;
      iVar7 = 0x1e;
      pcVar3 = (char *)(param_1 + uVar10 * 300 + 0x20);
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 10;
        if (cVar1 != '\0') {
          iVar2 = iVar2 + 1;
        }
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      if (iVar2 == 0) {
        uVar4 = *(undefined4 *)(*piVar6 + 0xb58);
      }
      else {
        uVar4 = *(undefined4 *)(*piVar6 + 0xb58);
      }
      sub_DllTradelist_00000460(uVar4,uVar10,iVar2 != 0);
      uVar10 = uVar10 + 1;
      iVar2 = sub_DllTradelist_00000458(*(undefined4 *)(*(int *)(param_1 + 4) + 0xc));
      if (iVar2 + 1U <= uVar10) break;
      if (0x1f < uVar10) {
        sub_DllTradelist_000001B0(0,0,0,param_1);
        return;
      }
    }
  }
  return;
}

