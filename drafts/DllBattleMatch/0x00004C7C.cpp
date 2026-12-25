//! DllBattleMatch:0x00004C7C sub_DllBattleMatch_00004C7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattleMatch_0001D660[];
extern "C" int _ZdlPv(...);
extern "C" int sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleMatch_000001C4(...);
extern "C" int sub_DllBattleMatch_000001E4(...);
extern "C" int sub_DllBattleMatch_0000023C(...);
extern "C" int sub_DllBattleMatch_0000055C(...);
extern "C" int sub_DllBattleMatch_00000564(...);
extern "C" int sub_DllBattleMatch_0000056C(...);
extern "C" undefined4 sub_DllBattleMatch_00000574(...);
extern "C" int sub_DllBattleMatch_0000057C(...);
extern "C" undefined8 sub_DllBattleMatch_00000584(...);
extern "C" undefined8 sub_DllBattleMatch_0000058C(...);
extern "C" int sub_DllBattleMatch_00000594(...);
extern "C" uint sub_DllBattleMatch_0000059C(...);
extern "C" uint sub_DllBattleMatch_000005A4(...);
extern "C" undefined4 sub_DllBattleMatch_000005AC(...);
extern "C" int sub_DllBattleMatch_000005B4(...);
extern "C" int sub_DllBattleMatch_000005BC(...);
extern "C" int sub_DllBattleMatch_000005C4(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_000005D4(...);
extern "C" int sub_DllBattleMatch_000005DC(...);
extern "C" void sub_DllBattleMatch_000047FC(...);
extern "C" void sub_DllBattleMatch_0000ED6C(...);
extern "C" bool sub_DllBattleMatch_00004C7C(u8 *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  
  iVar1 = *(int *)(param_1 + 0x38);
  {
    undefined1 auStack_1a8 [336];
    undefined1 auStack_4f [17];
    undefined1 auStack_3e [26];
    if (iVar1 == 0) {
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
      iVar1 = *piVar2;
      if (*(char *)(*(int *)(param_1 + 0x1c) + 2) == '\x01') {
        iVar3 = sub_DllBattleMatch_000005BC(iVar1 + 0x3994,*(undefined4 *)(param_1 + 0xc));
      }
      else {
        iVar9 = piVar2[5];
        iVar3 = sub_DllBattleMatch_000001E4(0x1c,*(undefined4 *)(param_1 + 0xc));
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = sub_DllBattleMatch_0000055C(iVar3,*(undefined4 *)(param_1 + 0xc));
        }
        sub_DllBattleMatch_00000564(iVar3);
        sub_DllBattleMatch_0000056C(iVar3,iVar9);
      }
      uVar8 = sub_DllBattleMatch_00000574(*(undefined4 *)(param_1 + 0x18));
      sub_DllBattleMatch_000047FC
                (auStack_1a8,*(undefined4 *)(param_1 + 0x2c),iVar3,*(undefined4 *)(param_1 + 0x20),
                 uVar8);
      if (iVar3 != 0) {
        sub_DllBattleMatch_0000057C(iVar3);
        _ZdlPv();
      }
      uStack_50 = *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x29);
      uStack_58 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x30);
      uStack_54 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x34);
      iVar3 = *(int *)(param_1 + 0x1c);
      *(undefined4 *)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      uVar10 = sub_DllBattleMatch_00000584(iVar1 + 0x129a0);
      uVar11 = sub_DllBattleMatch_0000058C(*(undefined4 *)(param_1 + 0x18));
      sub_DllBattleMatch_00000594(auStack_4f,data_DllBattleMatch_0001D660,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      sub_DllBattleMatch_00000594(auStack_3e,data_DllBattleMatch_0001D660,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      if (*(char *)(*(int *)(param_1 + 0x18) + 0xc) == '\x01') {
        *(undefined1 *)(param_1 + 0x28) = 1;
        *(undefined1 *)(param_1 + 0x29) = 0;
      }
      if (*(char *)(param_1 + 0x29) == '\x01') {
        uVar8 = 1;
      }
      else if (*(char *)(param_1 + 0x28) == '\x01') {
        uVar8 = 0;
      }
      else {
        uVar8 = 2;
      }
      uVar4 = sub_DllBattleMatch_0000059C();
      if (!((uVar5 = sub_DllBattleMatch_000005A4(*(undefined4 *)(param_1 + 0x18))) < uVar4)) {
        sub_DllBattleMatch_000005AC(*(undefined4 *)(param_1 + 0x24),0x19);
        sub_DllBattleMatch_0000058C();
        uVar6 = sub_DllBattleMatch_000005A4(*(undefined4 *)(param_1 + 0x18));
        iVar1 = sub_DllBattleMatch_000005B4(*(undefined4 *)(param_1 + 0x60),0,uVar6);
        if (iVar1 == 0) {
          sub_DllBattleMatch_000001BC(0, 0, 0);
        }
        uVar6 = sub_DllBattleMatch_000005AC(*(undefined4 *)(param_1 + 0x24),0x19);
        uVar7 = sub_DllBattleMatch_0000059C();
        iVar1 = sub_DllBattleMatch_000005B4
                          (*(undefined4 *)(param_1 + 0x60),1,uVar7,*(undefined4 *)(param_1 + 0x60),
                           *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),uVar6,1,
                           uVar8,auStack_1a8,0x180);
      }
      else {
        uVar6 = sub_DllBattleMatch_000005AC(*(undefined4 *)(param_1 + 0x24),0x19);
        uVar7 = sub_DllBattleMatch_0000059C();
        iVar1 = sub_DllBattleMatch_000005B4
                          (*(undefined4 *)(param_1 + 0x60),0,uVar7,*(undefined4 *)(param_1 + 0x60),
                           *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),uVar6,1,
                           uVar8,auStack_1a8,0x180);
        if (iVar1 == 0) {
          sub_DllBattleMatch_000001BC(0, 0, 0);
        }
        sub_DllBattleMatch_000005AC(*(undefined4 *)(param_1 + 0x24),0x19);
        sub_DllBattleMatch_0000058C();
        uVar8 = sub_DllBattleMatch_000005A4(*(undefined4 *)(param_1 + 0x18));
        iVar1 = sub_DllBattleMatch_000005B4(*(undefined4 *)(param_1 + 0x60),1,uVar8);
      }
      if (iVar1 == 0) {
        sub_DllBattleMatch_000001BC(0, 0, 0);
      }
      iVar1 = sub_DllBattleMatch_000005C4(*(undefined4 *)(param_1 + 0x60));
      if (iVar1 != 0) {
        *(undefined4 *)(param_1 + 0x38) = 1;
        goto LAB_00005118;
      }
      uVar8 = 2;
    }
    else {
      if (iVar1 == 1) goto LAB_00005118;
      if (iVar1 != 2) {
        if (iVar1 == 3) {
          uVar8 = *(undefined4 *)(param_1 + 0x58);
          sub_DllBattleMatch_000005D4(uVar8);
          sub_DllBattleMatch_0000023C();
          iVar1 = sub_DllBattleMatch_000005DC();
          if (iVar1 == 4) {
            sub_DllBattleMatch_000001C4(uVar8,1);
            if (*(char *)(param_1 + 0x48) == '\0') {
              *(undefined1 *)(param_1 + 0x48) = 1;
            }
            *(undefined1 *)(param_1 + 0x3c) = 1;
            *(undefined1 *)(param_1 + 0x4a) = 7;
          }
        }
        goto LAB_00005118;
      }
      sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x58),0x1d,1);
      iVar1 = *(int *)(param_1 + 0x14);
      *(undefined1 *)(iVar1 + 0xd0) = 0;
      sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar1 + 0xcc),0);
      uVar8 = 3;
    }
  }
  *(undefined4 *)(param_1 + 0x38) = uVar8;
LAB_00005118:
  return *(char *)(param_1 + 0x3c) == '\x01';
}

