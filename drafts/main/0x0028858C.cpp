//@flags: fpreg
//! 0x0028858C sub_main_0028858C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_0017660C(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F378(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" int sub_main_0018BF44(...);
extern "C" void sub_main_00204B38(...);
extern "C" void sub_main_00204CC0(...);
extern "C" void sub_main_00205478(...);
extern "C" int sub_main_00205894(...);
extern "C" void sub_main_00288100(...);
extern "C" void sub_main_002A5C8C(...);
extern "C" void sub_main_004AA9EC(...);
extern "C" undefined4 sub_main_004AABD0(...);
extern "C" undefined4 sub_main_004AACE8(...);
extern "C" uint sub_main_004AADC4(...);
extern "C" int sub_main_004AC914(...);
extern u32 data_005AB9C8[];
extern u8 data_005D66D0[];
extern u8 data_005DAC48[];
extern "C" void sub_main_0028858C(u8 *param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *puStack_24;
  undefined4 auStack_20 [3];
  
  iVar1 = sub_main_004AC914(*(undefined4 *)(param_1 + 0x198));
  if (*(int *)(iVar1 + 0x1c) != 2) {
    if (*(char *)(param_1 + 0xf8) != '\x02') {
      { u8 *sb0 = param_1 + 0x120; sub_main_00288100(param_1,*(undefined4 *)(sb0 + 0x0),*(undefined4 *)(sb0 + 0x4),
                        *(undefined4 *)(sb0 + 0x8)); }
      return;
    }
    auStack_40[0] = 0;
    iVar1 = sub_main_0017660C(param_1 + 0x160,auStack_40);
    if (iVar1 != 0) {
      sub_main_00288100(param_1,*(undefined4 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x164),
                        *(undefined4 *)(param_1 + 0x168));
      return;
    }
  }
  sub_main_00204CC0(param_1 + 0x19c,
                    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x198) + 0x78) + 0x10));
  if (*(char *)(*(int *)(param_1 + 0x198) + 0xac) != '\0') {
    iVar1 = sub_main_0018BF44();
    sub_main_001736A0(auStack_20,iVar1 + 0x58);
    for (piVar5 = (int *)**(int **)(iVar1 + 0x44); piVar5 != (int *)*(int *)(iVar1 + 0x44);
        piVar5 = (int *)*piVar5) {
      uVar2 = sub_main_004AADC4(piVar5 + 2);
      if ((uVar2 & 2) == 0) {
        uVar3 = sub_main_004AACE8(param_1 + 0x19c);
        sub_main_00204CC0(piVar5 + 2,uVar3);
      }
      sub_main_004AA9EC(auStack_38,piVar5 + 2);
      sub_main_004AA9EC(auStack_40,param_1 + 0x19c);
      iVar4 = sub_main_0017F378(uStack_34,uStack_3c);
      sub_main_0018627C(auStack_40);
      sub_main_0018627C(auStack_38);
      if (iVar4 != 0) {
        uVar3 = sub_main_004AADC4(param_1 + 0x19c);
        sub_main_00205478(piVar5 + 2,uVar3);
        uVar3 = sub_main_004AACE8(param_1 + 0x19c);
        sub_main_00204CC0(piVar5 + 2,uVar3);
        uVar3 = sub_main_004AABD0(piVar5 + 2);
        sub_main_00204B38(param_1 + 0x19c,uVar3);
      }
    }
    uVar3 = sub_main_0018BF44();
    sub_main_002A5C8C(uVar3,param_1 + 0x19c);
    auStack_20[0] = ((int)data_005DAC48);
    sub_main_0017363C(auStack_20);
  }
  sub_main_00205894(*(int *)(param_1 + 0x198) + 0xb0,param_1 + 0x19c);
  (**(code **)(**(int **)(param_1 + 0x198) + 0xc))(*(int **)(param_1 + 0x198));
  uStack_2c = *data_005AB9C8;
  uStack_28 = data_005AB9C8[1];
  puStack_24 = ((int *)"");
  uStack_30 = ((undefined4)data_005D66D0);
  sub_main_00178FC0(param_1,&uStack_30);
  return;
}

