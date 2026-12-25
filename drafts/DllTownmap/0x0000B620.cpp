//@flags: fpreg
//! DllTownmap:0x0000B620 sub_DllTownmap_0000B620
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTownmap_00000210(int, int, int);
extern "C" int sub_DllTownmap_000002C8(int, int);
extern "C" int sub_DllTownmap_000002D0(int, int, int);
extern "C" int sub_DllTownmap_000003B0(int);
extern "C" int sub_DllTownmap_000003B8(int, int);
extern "C" int sub_DllTownmap_00000458(int, int, int);
extern "C" int sub_DllTownmap_00000610(int, int);
extern "C" uint sub_DllTownmap_00000618(int);
extern "C" int sub_DllTownmap_00000620(...);
extern "C" int sub_DllTownmap_00000628(int, int);
extern "C" undefined8 sub_DllTownmap_00005EE4(int param_1,int param_2);
//! DllTownmap:0x0000B620 sub_DllTownmap_0000B620
extern "C" int sub_DllTownmap_0000B620(int param_1,short param_2)
{
  int param_1_c = param_1;
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  if (*(short *)(param_1 + 0xb6) == 0) {
    iVar3 = sub_DllTownmap_00000610(*(undefined4 *)(param_1 + 0xa8),*(undefined2 *)(param_1 + 0xb4))
    ;
    if (iVar3 == 0) {
      sub_DllTownmap_00000210(0, 0, 0);
      return 0;
    }
    ushort id = *(u16 *)(iVar3 + 4);
    uVar7 = 0;
    iVar3 = sub_DllTownmap_000003B0(*(undefined4 *)(param_1 + 0xa8));
    if (IsIndexValid(uVar7, iVar3)) {
      do {
        iVar3 = sub_DllTownmap_000003B8(*(undefined4 *)(param_1 + 0xa8),uVar7);
        if ((*(u16 *)(iVar3 + 4) == id) && (*(int *)(iVar3 + 0x10) != 0)) {
          *(short *)(param_1 + 0xb6) = (short)*(int *)(iVar3 + 0x10);
          break;
        }
        uVar7 = uVar7 + 1;
        uVar9 = sub_DllTownmap_000003B0(*(undefined4 *)(param_1_c + 0xa8));
      } while (uVar9 > uVar7);
    }
    if (*(short *)(param_1 + 0xb6) == 0) {
      sub_DllTownmap_00000458(0, 0, 0);
    }
  }
  sVar2 = *(short *)(param_1 + 0xb6);
  uVar7 = sub_DllTownmap_00000618(*(undefined4 *)(param_1 + 0xa8));
  for (uVar9 = 0; uVar9 < uVar7; uVar9 = uVar9 + 1) {
      sVar1 = *(short *)(param_1 + 0xb6) + param_2;
      *(short *)(param_1 + 0xb6) = sVar1;
      if ((int)sVar1 == 0) {
        *(short *)(param_1 + 0xb6) = (short)uVar7;
      }
else if ((uint)(int)sVar1 > uVar7) {
        *(undefined2 *)(param_1 + 0xb6) = 1;
      }
      if (*(short *)(param_1_c + 0xb6) == sVar2) {
        return 0;
      }
      iVar3 = sub_DllTownmap_00000620(*(undefined4 *)(param_1_c + 0xa8), *(s16 *)((u8 *)param_1_c + 0xB6));
      if ((iVar3 != 0) &&
         (iVar4 = sub_DllTownmap_00000628(*(undefined4 *)(param_1_c + 0xa8),iVar3), iVar4 == 0)) {
        sub_DllTownmap_000002C8(*(undefined4 *)(param_1_c + 0xa8),*(undefined2 *)(iVar3 + 4));
        uVar8 = 0;
        iVar4 = sub_DllTownmap_000002C8(*(undefined4 *)(param_1_c + 0xa8),*(undefined2 *)(iVar3 + 4));
        if (IsIndexValid(uVar8, iVar4)) {
          do {
            iVar3 = sub_DllTownmap_000002D0
                              (*(undefined4 *)(param_1_c + 0xa8),*(undefined2 *)(iVar3 + 4),uVar8);
            int a_74 = param_1_c;
            int a_13 = a_74;
            uVar10 = sub_DllTownmap_00005EE4(a_13,*(undefined2 *)(iVar3 + 4));
            iVar5 = (int)uVar10;
            iVar4 = (int)((ulonglong)uVar10 >> 0x20);
            iVar5 = (int)uVar10;
            if (iVar5 != 0) {
              iVar4 = *(int *)(iVar5 + 0x140);
            }
            if (iVar5 != 0 && iVar4 != 0) {
              switch(*(undefined4 *)(iVar5 + 0x144)) {
              case 1:
              case 2:
              case 3:
              case 4:
                return iVar3;
              case 0:
                break;
              }
            }
            uVar8 = uVar8 + 1;
            uVar6 = sub_DllTownmap_000002C8
                              (*(undefined4 *)(param_1_c + 0xa8),*(undefined2 *)(iVar3 + 4));
          } while (uVar6 > uVar8);
        }
      }
  }
  return 0;
}

