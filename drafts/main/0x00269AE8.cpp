//! 0x00269AE8 sub_main_00269AE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" int sub_main_00160F8C(...);
extern "C" void sub_main_00163BAC(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018BF44(...);
extern "C" int sub_main_002054D8(undefined4 *param_1,undefined4 param_2);
extern "C" undefined1 * sub_main_00205618(undefined4 *param_1);
extern "C" undefined4 sub_main_00206948(...);
extern "C" void sub_main_00206968(...);
extern "C" void sub_main_0023C6A8(...);
extern "C" undefined4 * sub_main_0023C710(...);
extern "C" undefined4 sub_main_002A3D78(...);
extern "C" undefined4 sub_main_004AABF4(...);
extern "C" undefined4 sub_main_004AAEB8(...);
extern "C" int sub_main_004ABBAC(...);
extern "C" void sub_main_004ABF50(...);
extern "C" void sub_main_0056E984(...);
extern uint data_00269E70;
extern undefined4 data_00269E74;
extern u32 data_00269E78[];
extern int data_00269E7C;
extern uint data_00269E80;
extern u32 data_00269E84[];
extern undefined4 data_00269E88;
extern "C" void sub_main_00269AE8(u8 *param_1)
{
  uint uVar2;
  int iVar4;
  int iVar5;
  uint uStack_100;
  int iStack_fc;
  uint uStack_f8;
  int *puStack_f4;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [28];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [40];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [32];
  
  iVar4 = sub_main_0018BF44();
  uVar2 = data_00269E70;
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0xa0);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    iVar5 = sub_main_0018BF44();
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0xa0);
    }
    if (*(char *)(iVar5 + 0x10c) != '\0') {
      iVar5 = sub_main_0017F058();
      iVar5 = sub_main_00171FCC(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(param_1 + 0x114));
      if (iVar5 != 0) {
        undefined4 uStack_ec;
        undefined4 uStack_f0;
        undefined4 uVar11;
        undefined1 *puVar10;
        undefined4 *puVar9;
        int iVar8;
        int *piVar6;
        uint uVar3;
        iVar5 = sub_main_0018BF44();
        uVar11 = data_00269E74;
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar5 + 0xa0);
        }
        piVar6 = (int *)(iVar5 + 0x114);
        iVar4 = 0;
        do {
          undefined4 uVar7;
          sub_main_002054D8(&uStack_100,*(undefined4 *)(*(int *)*piVar6 + 4));
          sub_main_004AABF4();
          uVar7 = sub_main_004AAEB8();
          sub_main_00206968(auStack_98,uVar7,uVar11);
          sub_main_00205618(&uStack_100);
          uVar7 = sub_main_00206948(auStack_48,auStack_98);
          iVar8 = sub_main_00206948(auStack_78,uVar7);
          puVar9 = (undefined4 *)sub_main_0023C710(iVar8 + 0x20);
          *puVar9 = 0;
          sub_main_0023C6A8();
          puVar10 = auStack_98;
          sub_main_0056E984(param_1 + 0xcc,puVar9 + -8);
          iVar4 = iVar4 + 1;
        } while (iVar4 < 5);
        iVar4 = 0;
        do {
          bool bVar1;
          iVar8 = sub_main_0018BF44(puVar10);
          if (iVar8 == 0) {
            uVar11 = 0;
          }
          else {
            uVar11 = *(undefined4 *)(iVar8 + 0xa0);
          }
          sub_main_004ABF50(auStack_94,uVar11);
          iVar8 = sub_main_004ABBAC(auStack_94);
          if ((iVar8 == 2) && (1 < (uint)(*(int *)(iVar5 + 0x118) - *piVar6 >> 2))) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          sub_main_00160F8C(auStack_94);
          if (bVar1) {
            sub_main_002054D8(&uStack_100,*(undefined4 *)(((int *)*piVar6)[1] + 4));
            uVar11 = sub_main_004AABF4();
            uVar11 = sub_main_00206948(auStack_40,uVar11);
            iVar8 = sub_main_00206948(auStack_70,uVar11);
            puVar9 = (undefined4 *)sub_main_0023C710(iVar8 + 0x20);
            *puVar9 = 0x65;
            sub_main_0023C6A8();
            sub_main_0056E984(param_1 + 0xcc,puVar9 + -8);
            puVar10 = (undefined1 *)sub_main_00205618(&uStack_100);
          }
          else {
            sub_main_002054D8(&uStack_100,*(undefined4 *)(*(int *)*piVar6 + 4));
            uVar11 = sub_main_004AABF4();
            uVar11 = sub_main_00206948(auStack_40,uVar11);
            iVar8 = sub_main_00206948(auStack_70,uVar11);
            puVar9 = (undefined4 *)sub_main_0023C710(iVar8 + 0x20);
            *puVar9 = 0x65;
            sub_main_0023C6A8();
            sub_main_0056E984(param_1 + 0xcc,puVar9 + -8);
            puVar10 = (undefined1 *)sub_main_00205618(&uStack_100);
          }
          uVar3 = data_00269E80;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 5);
        sub_main_00163BAC(&uStack_100);
        *(uint *)(param_1 + 0x15c) = iStack_fc + (uint)(u32)(((u64)(u32)(uStack_100) + (u32)(uVar3)) >> 32);
        *(uint *)(param_1 + 0x158) = uStack_100 + uVar3;
        *(undefined1 *)(*(int *)(param_1 + 0x214) + 0x34) = 0;
        sub_main_002A3D78(param_1 + 0x88,param_1 + 0xe4,0x10,param_1 + 0xf4,
                          *(undefined4 *)(param_1 + 0x214),1);
        puStack_f4 = (int *)((undefined *)*data_00269E84);
        uStack_f0 = data_00269E84[1];
        uStack_f8 = uVar2;
        uStack_ec = data_00269E88;
        sub_main_00178FC0(param_1,&uStack_f8);
        return;
      }
    }
  }
  iStack_fc = *data_00269E78;
  uStack_f8 = data_00269E78[1];
  puStack_f4 = &data_00269E7C;
  uStack_100 = uVar2;
  sub_main_00178FC0(param_1,&uStack_100);
  return;
}

