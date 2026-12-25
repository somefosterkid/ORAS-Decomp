//@flags: fpreg
//! 0x004463D4 sub_main_004463D4
#include "types.h"
#include "main/Unk_sub_004E8624_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" int _Z12sub_001760D4PKvS0_(...);
extern "C" int sub_main_004466C8(...);
extern "C" int sub_main_0045AD88(...);
extern "C" u32 sub_main_004E8624(...);
extern "C" longlong sub_main_004EAA14(...);
extern "C" undefined4 sub_main_004463D4(longlong *param_1)
{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  Unk_sub_004E8624_Arg0 *a0;
  longlong lVar10;
  char acStack_48 [4];
  undefined1 auStack_44 [4];
  undefined4 auStack_40[6];
  undefined4 uStack_38;
  undefined4 uStack_34;
  int aiStack_30 [5];
  
  iVar8 = 0;
  if (((int)param_1[2] != 0xffff) && (iVar8 = 1, *(char *)((int)param_1 + 0xb9) != '\0')) {
    return 3;
  }
  uVar3 = _Z12sub_0014E380v();
  lVar10 = sub_main_004EAA14(**(int **)(uVar3 + 0x1c) + 0x129a0);
  if (lVar10 == *param_1) {
    uVar4 = 2;
  }
  else {
    uVar3 = _Z12sub_0014E380v();
    uVar9 = 0;
    uVar7 = 0;
    a0 = (Unk_sub_004E8624_Arg0 *)(**(int **)(uVar3 + 0x1c) + 0x20400);
    do {
      iVar5 = sub_main_0045AD88(a0,uVar7 & 0xffff);
      auStack_40[0] = *(undefined4 *)(iVar5 + 0x314);
      uStack_38 = *(undefined4 *)(iVar5 + 0x318);
      uStack_34 = *(undefined4 *)(iVar5 + 0x31c);
      aiStack_30[2] = (undefined4)*param_1;
      aiStack_30[3] = *(undefined4 *)((int)param_1 + 4);
      aiStack_30[0] = (int)param_1[1];
      iVar6 = _Z12sub_001760D4PKvS0_(auStack_40,aiStack_30);
      if (((iVar6 == 0) || (*(int *)(iVar5 + 0x310) != (int)param_1[2])) &&
         (bVar1 = *(byte *)(iVar5 + 0x3d9), (bVar1 & 3) != 0)) {
        if (*(ushort *)(iVar5 + 2) == (ushort)*(byte *)((int)param_1 + 0xb9)) {
          if (iVar8 == 0) {
            if ((bVar1 & 2) != 0) {
              return 6;
            }
            return 7;
          }
          if ((bVar1 & 2) != 0) {
            return 6;
          }
        }
        if ((bVar1 & 1) != 0) {
          uVar9 = uVar9 + 1;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x1e);
    uVar2 = sub_main_004E8624(a0);
    if (uVar2 != *(byte *)((int)param_1 + 0xb9)) {
      if (uVar9 < 0xf) {
        acStack_48[0] = '\0';
        auStack_44[0] = 0;
        iVar5 = sub_main_004466C8(param_1,0,1,iVar8,acStack_48,auStack_44);
        if (acStack_48[0] != '\0') {
          return 3;
        }
        if (iVar5 != -1) {
          if (iVar8 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = 4;
          }
          return uVar4;
        }
      }
      return 1;
    }
    uVar4 = 5;
  }
  return uVar4;
}

