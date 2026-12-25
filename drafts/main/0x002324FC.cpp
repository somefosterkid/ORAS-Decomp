//! 0x002324FC sub_main_002324FC
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_0017D6A0(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_0052B888(...);
extern int data_00232590;
extern int data_00232594;
extern "C" undefined4 sub_main_002324FC(undefined4 param_1,u8 *param_2,u8 *param_3,uint param_4)
{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte abStack_30 [4];
  byte abStack_2c [4];
  undefined2 auStack_28 [2];
  
  if (param_4 < 0x34) {
    uVar9 = *(uint *)(param_2 + 0xc);
    uVar8 = uVar9 + param_4;
    uVar7 = param_4;
    uVar3 = uVar9;
    if (uVar8 <= *(uint *)(*(int *)(param_2 + 8) + 0x10)) {
      do {
        if (uVar8 <= uVar3) {
          *(undefined4 *)(param_3 + 0x9c) = 0;
          *(undefined4 *)(param_3 + 0x94) = 0;
          *(undefined1 *)(param_3 + 0xd4) = 0;
          iVar6 = *(int *)(*(int *)(param_2 + 8) + 0xc);
          iVar2 = *(int *)(*(int *)(param_2 + 8) + 0x18);
          if (param_4 != 0) {
            if (0x34 < param_4) {
              sub_main_001788F4(data_00232594,0x4f,data_00232590,0);
              return 0;
            }
            *(uint *)(param_3 + 0x9c) = param_4;
            sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(param_3 + 0xa0),
                              (uint *)(iVar6 + iVar2 + uVar9),param_4,(byte)uVar7);
          }
          return 1;
        }
        abStack_30[0] = 0;
        abStack_2c[0] = 0;
        iVar2 = sub_main_0017D6A0(param_2,abStack_30);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = sub_main_0017D6A0(param_2,abStack_2c);
        if (iVar2 == 0) {
          return 0;
        }
        uVar5 = (uint)abStack_2c[0];
        iVar2 = *(int *)(param_2 + 0xc);
        uVar3 = iVar2 + uVar5;
        if (uVar8 < uVar3) {
          return 0;
        }
        uVar7 = (uint)abStack_30[0];
        if (uVar7 == 3) {
          if (uVar5 != 2) {
            return 0;
          }
          iVar2 = sub_main_0052B888(param_2,auStack_28);
          if (iVar2 == 0) {
            return 0;
          }
          *(undefined2 *)(param_3 + 0x4c) = auStack_28[0];
        }
        else if (uVar7 < 3) {
          if (uVar7 == 0) {
            if (uVar5 != 4) {
              return 0;
            }
            iVar6 = *(int *)(param_2 + 8);
            if ((uint)(*(int *)(iVar6 + 0x10) - iVar2) < 4) {
              *(undefined1 *)(param_2 + 4) = 1;
              return 0;
            }
            puVar4 = (uint *)(*(int *)(iVar6 + 0x18) + *(int *)(iVar6 + 0xc) + iVar2);
            uVar3 = *puVar4;
            bVar1 = *(byte *)((int)puVar4 + 3);
            *(int *)(param_2 + 0xc) = iVar2 + 4;
            *(uint *)(param_3 + 0x8c) = uVar3 & 0xffffff | (uint)bVar1 << 0x18;
          }
          else if (uVar7 == 1) {
            if (uVar5 != 0x10) {
              return 0;
            }
            iVar2 = sub_main_0017D6A0(param_2,param_3 + 0x50,0x10, 0);
            if (iVar2 == 0) {
              return 0;
            }
            *(undefined4 *)(param_3 + 0x60) = 0x10;
          }
          else {
            if (uVar7 != 2) goto LAB_002323e0;
            if (uVar5 != 1) {
              return 0;
            }
            iVar2 = sub_main_0017D6A0(param_2,auStack_28);
            if (iVar2 == 0) {
              return 0;
            }
            *(undefined1 *)(param_3 + 100) = (undefined1)auStack_28[0];
          }
        }
        else if (uVar7 == 4) {
          if (uVar5 != 1) {
            return 0;
          }
          iVar2 = sub_main_0017D6A0(param_2,auStack_28);
          if (iVar2 == 0) {
            return 0;
          }
          *(undefined1 *)(param_3 + 0x67) = (undefined1)auStack_28[0];
        }
        else {
          if (uVar7 == 0xff) {
            uVar5 = *(uint *)(*(int *)(param_2 + 8) + 0x10);
          }
          else {
LAB_002323e0:
            uVar5 = *(uint *)(*(int *)(param_2 + 8) + 0x10);
          }
          if (uVar5 < uVar3) {
            return 0;
          }
          *(uint *)(param_2 + 0xc) = uVar3;
        }
        uVar3 = *(uint *)(param_2 + 0xc);
      } while( true );
    }
  }
  return 0;
}

