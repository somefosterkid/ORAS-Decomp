//@flags: fpreg
//! 0x00273D7C sub_main_00273D7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_00163BAC(...);
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018BF44(...);
extern "C" int sub_main_002054D8(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" undefined4 sub_main_00206948(...);
extern "C" void sub_main_00206968(...);
extern "C" void sub_main_0023C6A8(...);
extern "C" undefined4 * sub_main_0023C710(...);
extern "C" undefined4 sub_main_002A3D78(...);
extern "C" undefined4 sub_main_004AABF4(...);
extern "C" undefined4 sub_main_004AAEB8(...);
extern "C" void sub_main_0056E984(...);
extern undefined4 data_0027416C;
extern undefined4 data_00274170;
extern uint data_00274174;
extern u32 data_00274178[];
extern undefined4 data_0027417C;
extern u8 data_00274180[];
extern int data_00274184;
extern "C" void sub_main_00273D7C(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int *puStack_104;
  uint uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [48];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  
  iVar3 = sub_main_0018BF44();
  uVar1 = data_0027416C;
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xa0);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    iVar4 = sub_main_0018BF44();
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0xa0);
    }
    if (*(char *)(iVar4 + 0x10c) != '\0') {
      iVar4 = sub_main_0017F058();
      iVar4 = sub_main_00171FCC(*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(param_1_c + 0x114));
      if (iVar4 != 0) {
        iVar4 = sub_main_0018BF44();
        uVar8 = data_00274170;
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0xa0);
        }
        piVar5 = (int *)(iVar4 + 0x114);
        iVar4 = 0;
        do {
          sub_main_002054D8(&uStack_108,*(undefined4 *)(*(int *)*piVar5 + 4));
          sub_main_004AABF4();
          uVar6 = sub_main_004AAEB8();
          sub_main_00206968(auStack_60,uVar6,uVar8);
          sub_main_00205618(&uStack_108);
          uVar6 = sub_main_00206948(auStack_40,auStack_60);
          iVar3 = sub_main_00206948(auStack_a0,uVar6);
          puVar7 = (undefined4 *)sub_main_0023C710(iVar3 + 0x20);
          *puVar7 = 0;
          sub_main_0023C6A8();
          sub_main_0056E984(param_1_c + 0xcc,puVar7 + -8);
          iVar4 = iVar4 + 1;
        } while (iVar4 < 5);
        iVar4 = 0;
        do {
          sub_main_002054D8(&uStack_108,*(undefined4 *)(*(int *)*piVar5 + 4));
          uVar8 = sub_main_004AABF4();
          uVar8 = sub_main_00206948(auStack_98,uVar8);
          iVar3 = sub_main_00206948(auStack_60,uVar8);
          puVar7 = (undefined4 *)sub_main_0023C710(iVar3 + 0x20);
          *puVar7 = 0x65;
          sub_main_0023C6A8();
          sub_main_0056E984(param_1_c + 0xcc,puVar7 + -8);
          sub_main_00205618(&uStack_108);
          iVar4 = iVar4 + 1;
        } while (iVar4 < 5);
        iVar4 = 0;
        do {
          sub_main_002054D8(&uStack_108,*(undefined4 *)(*(int *)*piVar5 + 4));
          uVar8 = sub_main_004AABF4();
          uVar8 = sub_main_00206948(auStack_98,uVar8);
          iVar3 = sub_main_00206948(auStack_60,uVar8);
          puVar7 = (undefined4 *)sub_main_0023C710(iVar3 + 0x20);
          *puVar7 = 0x66;
          sub_main_0023C6A8();
          sub_main_0056E984(param_1_c + 0xcc,puVar7 + -8);
          sub_main_00205618(&uStack_108);
          iVar4 = iVar4 + 1;
        } while (iVar4 < 5);
        iVar4 = 0;
        do {
          sub_main_002054D8(&uStack_108,*(undefined4 *)(*(int *)(*piVar5 + 8) + 4));
          uVar8 = sub_main_004AABF4();
          uVar8 = sub_main_00206948(auStack_98,uVar8);
          iVar3 = sub_main_00206948(auStack_60,uVar8);
          puVar7 = (undefined4 *)sub_main_0023C710(iVar3 + 0x20);
          *puVar7 = 0x67;
          sub_main_0023C6A8();
          sub_main_0056E984(param_1_c + 0xcc,puVar7 + -8);
          sub_main_00205618(&uStack_108);
          uVar2 = data_00274174;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 5);
        sub_main_00163BAC(&uStack_100);
        *(uint *)(param_1_c + 0x15c) = iStack_fc + (uint)CARRY4(uStack_100,uVar2);
        *(uint *)(param_1_c + 0x158) = uStack_100 + uVar2;
        *(undefined1 *)(*(int *)(param_1_c + 0x214) + 0x34) = 0;
        uStack_110 = *(undefined4 *)(param_1_c + 0x214);
        uStack_10c = 1;
        sub_main_002A3D78(param_1_c + 0x88,param_1_c + 0xe4,0x10,param_1_c + 0xf4);
        uStack_f4 = *data_00274178;
        uStack_f0 = data_00274178[1];
        uStack_f8 = uVar1;
        uStack_ec = data_0027417C;
        sub_main_00178FC0(param_1_c,&uStack_f8);
        sub_main_00163BAC(&uStack_68);
        *(undefined4 *)(param_1_c + 0x280) = uStack_68;
        *(undefined4 *)(param_1_c + 0x284) = uStack_64;
        return;
      }
    }
  }
  uStack_10c = *(undefined4 *)(data_00274180 + 0x248);
  uStack_108 = *(undefined4 *)(data_00274180 + 0x24c);
  uStack_110 = uVar1;
  puStack_104 = &data_00274184;
  sub_main_00178FC0(param_1_c,&uStack_110);
  return;
}

