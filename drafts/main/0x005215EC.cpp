//@flags: O2
//! 0x005215EC sub_main_005215EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00100218PKvS0_j(...);
extern "C" undefined4 sub_main_001CF858(int, int);
extern "C" int sub_main_001CFB5C(int, int, int);
extern "C" void sub_main_001CFD04(int);
extern "C" int sub_main_005215EC(u8 *param_1,u8 *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = 0;
  if (param_1 == 0 && param_2 == 0) {
    iVar1 = 0;
  
  return iVar1;
} else {
    if (param_1 == 0) {
      if (param_2 != 0) {
        return -1;
      }
    }
    else if (param_2 == 0) {
      return 1;
    }
    iVar2 = *(int *)(param_1 + 4);
    iVar6 = *(int *)(param_2 + 4);
    iVar4 = 0;
    iVar1 = *(int *)(iVar2 + 4);
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        iVar8 = *(int *)(*(int *)(iVar2 + 0xc) + iVar3 * 4);
        iVar3 = iVar3 + 1;
        if (*(int *)(iVar8 + 0xc) != 0) {
          iVar4 = iVar4 + *(int *)(iVar8 + 0x10);
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar3 = *(int *)(iVar6 + 4);
    iVar1 = 0;
    if (0 < iVar3) {
      iVar8 = 0;
      do {
        iVar7 = *(int *)(*(int *)(iVar6 + 0xc) + iVar8 * 4);
        iVar8 = iVar8 + 1;
        if (*(int *)(iVar7 + 0xc) != 0) {
          iVar1 = iVar1 + *(int *)(iVar7 + 0x10);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if ((iVar1 = iVar4 - iVar1) == 0) {
      iVar2 = sub_main_001CFB5C(0,iVar2,0x20);
      iVar5 = sub_main_001CFB5C(0,iVar6,0x20);
      sub_main_001CF858(iVar2,0x20);
      sub_main_001CF858(iVar5,0x20);
      iVar1 = _Z12sub_00100218PKvS0_j
                        (*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar5 + 0x10),iVar4);
      if (iVar2 != 0) {
        sub_main_001CFD04(iVar2);
      }
    }
    if (iVar5 != 0) {
      sub_main_001CFD04(iVar5);
    }
  
  return iVar1;
}}

