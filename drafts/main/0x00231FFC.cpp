//! 0x00231FFC sub_main_00231FFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" int sub_main_001797F0(...);
extern "C" int sub_main_0017D6A0(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0018E400(...);
extern "C" int sub_main_0020338C(...);
extern "C" uint sub_main_002A2034(...);
extern "C" undefined4 * sub_main_002A2318(...);
extern "C" int sub_main_002A239C(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_0052B888(...);
extern "C" undefined4 sub_main_00231FFC(undefined4 param_1,u8 *param_2,u8 *param_3,uint *param_4)
{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint uStack_54;
  undefined4 uStack_38;
  
  uStack_38 = 0;
  if (*(int *)(*(int *)(param_2 + 8) + 0x10) == 0) {
    return 0;
  }
  iVar3 = sub_main_0017D6A0(param_2,param_3 + 0x25);
  if (((iVar3 != 0) && (iVar3 = sub_main_0017D6A0(param_2,param_3 + 0x26), iVar3 != 0)) &&
     (iVar3 = sub_main_0052B888(param_2,param_3 + 0x3c), iVar3 != 0)) {
    if ((*(ushort *)(param_3 + 0x3c) & 0x1000) != 0) {
      return 0;
    }
    iVar3 = sub_main_0017D6A0(param_2,param_3 + 0x65);
    if ((iVar3 != 0) && (iVar3 = sub_main_0020338C(param_2,param_3 + 0x28,4), iVar3 != 0)) {
      undefined2 auStack_34 [8];
      *(undefined4 *)(param_3 + 0x38) = 4;
      auStack_34[0] = 0;
      iVar3 = sub_main_0052B888(param_2,auStack_34);
      if (iVar3 != 0) {
        *(undefined2 *)(param_3 + 0x44) = auStack_34[0];
        uVar2 = *(ushort *)(param_3 + 0x3c);
        bVar9 = (uVar2 & 0xf) == 0;
        if (!bVar9) {
          uVar2 = uVar2 & 0xf;
        }
        if (bVar9 || uVar2 == 1) {
          iVar3 = sub_main_0020338C(param_2,param_3 + 0x50,4);
          if (iVar3 == 0) {
            return 0;
          }
          *(undefined4 *)(param_3 + 0x60) = 4;
        }
        if (((*(ushort *)(param_3 + 0x3c) & 0xf) != 2) ||
           (iVar3 = sub_main_0017D6A0(param_2,param_3 + 100), iVar3 != 0)) {
             uint auStack_68 [4];
          iVar3 = *(int *)(param_2 + 8);
          uVar7 = *(uint *)(iVar3 + 0x10);
          uVar8 = uVar7;
          if ((*(ushort *)(param_3 + 0x3c) & 0x80) != 0) {
            auStack_68[0] = auStack_68[0] & 0xffff0000;
            iVar4 = sub_main_0052B888(param_2,auStack_68);
            if (iVar4 == 0) {
              return 0;
            }
            uVar8 = *(int *)(param_2 + 0xc) + (auStack_68[0] & 0xffff) + 1;
            if (uVar7 < uVar8) {
              return 0;
            }
          }
          *(uint *)(iVar3 + 0x10) = uVar8;
          bVar1 = *(byte *)(param_3 + 0x25) >> 4;
          if (0xb < bVar1) {
            return 0;
          }
          iVar4 = sub_main_0018E400(bVar1);
          uStack_54 = (uint)*(byte *)(iVar4 + 8);
          iVar4 = *(int *)(iVar3 + 0x10);
          if (iVar4 != 0) {
            byte abStack_48 [16];
            sub_main_00300CDC(abStack_48,*(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x18) + iVar4 + -1
                              ,1);
            auStack_68[0] = (uint)abStack_48[0];
            uVar5 = sub_main_002A2034(iVar3,iVar4 + -1,uStack_54);
            if (auStack_68[0] == uVar5) {
              *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
              iVar4 = *(int *)(param_3 + 0xd8);
              *(undefined4 *)(iVar4 + 0x10) = 0;
              *(undefined4 *)(iVar4 + 0x18) = 0;
              uVar5 = *(uint *)(param_2 + 0xc);
              if (*(uint *)(iVar3 + 0x10) < uVar5) {
                return 0;
              }
              { u8 *sb0 = param_3 + 0x65; iVar4 = sub_main_001797F0(*(undefined4 *)(sb0 + 0xD8),
                                        *(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x18) + uVar5,
                                        *(uint *)(iVar3 + 0x10) - uVar5,0xffffffff);
              if ((iVar4 != 0) && (uStack_38 = 1, *(int *)(*(int *)(sb0 + 0xD8) + 0x10) != 0)) {
                iVar4 = sub_main_0018E400(bVar1);
                piVar6 = *(int **)(iVar4 + 0x14);
                if (piVar6 != (int *)0x0) {
                  (**(code **)(*piVar6 + 0x14))(piVar6,*(undefined4 *)(sb0 + 0xD8));
                }
                iVar4 = sub_main_0018E400(bVar1);
                piVar6 = *(int **)(iVar4 + 0x10);
                if (piVar6 != (int *)0x0) {
                  undefined1 auStack_58 [4];
                  auStack_68[0] = *(uint *)(sb0 + 0xD8);
                  sub_main_0017E9BC(piVar6 + 4);
                  sub_main_002A2318(auStack_58,2000);
                  iVar4 = (**(code **)(*piVar6 + 0xc))(piVar6,auStack_68[0],auStack_58);
                  sub_main_002A239C(auStack_68[0],auStack_58);
                  sub_main_0017328C(auStack_58);
                  sub_main_0017EA10(piVar6 + 4);
                  if (iVar4 != 0) {
                    return 0;
                  }
                }
              } }
            }
          }
          *(undefined1 *)(param_3 + 0x24) = 0;
          *(uint *)(iVar3 + 0x10) = uVar7;
          if (param_4 == (uint *)0x0) {
            return uStack_38;
          }
          *param_4 = uVar8;
          return uStack_38;
        }
      }
    }
  }
  return 0;
}

