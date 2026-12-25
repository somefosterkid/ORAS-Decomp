//@flags: fpreg
//! DllTrialDownload:0x00005B2C sub_DllTrialDownload_00005B2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTrialDownload_000001C8(...);
extern "C" int sub_DllTrialDownload_00000398(...);
extern "C" undefined4 sub_DllTrialDownload_00000450(...);
extern "C" undefined4 sub_DllTrialDownload_00000468(...);
extern "C" int sub_DllTrialDownload_000004C8(...);
extern "C" int sub_DllTrialDownload_000004E8(...);
extern "C" undefined4 sub_DllTrialDownload_00000598(...);
extern "C" undefined4 sub_DllTrialDownload_000005A0(...);
extern "C" int sub_DllTrialDownload_000005D0(...);
extern "C" int sub_DllTrialDownload_000005D8(...);
extern "C" int sub_DllTrialDownload_000005E0(...);
extern "C" int sub_DllTrialDownload_000005E8(...);
extern "C" int sub_DllTrialDownload_000005F0(...);
extern "C" int sub_DllTrialDownload_000005F8(...);
extern int data_000081B8;
extern int data_00005CC8;
extern "C" void sub_DllTrialDownload_00005B2C(u8 *param_1,int param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar4_c;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_38 [20];
  
  uVar1 = sub_DllTrialDownload_000001C8();
  iVar8 = 0;
  iVar7 = data_000081B8;
  if (param_2 == 0) {
    iVar8 = data_000081B8 + 0x30;
  }
  else if (param_2 == 1) {
    iVar8 = data_000081B8 + 0x3c;
  }
  else if (param_2 == 2) {
    iVar8 = data_000081B8 + 0x48;
  }
  else {
    iVar7 = 0;
    if (param_2 == 3) {
      iVar8 = data_000081B8 + 0x54;
      iVar7 = data_000081B8;
    }
  }
  iVar2 = sub_DllTrialDownload_00000398(0x28,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),1);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = sub_DllTrialDownload_00000468(*(undefined4 *)(param_1 + 0x5c),1);
    uVar4 = sub_DllTrialDownload_00000450(param_1);
    uVar4_c = uVar4;
    uVar5 = sub_DllTrialDownload_000005A0(param_1);
    uVar1 = sub_DllTrialDownload_00000598(uVar1);
    uVar3 = sub_DllTrialDownload_000005D0
                      (iVar2,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),
                       *(undefined4 *)(*(int *)(param_1 + 0x74) + 8),uVar1,uVar5,uVar4_c,0,uVar3,1,0,1
                       ,0,0);
  }
  *(undefined4 *)(param_1 + 0x94) = uVar3;
  iVar2 = sub_DllTrialDownload_00000398(0x3c,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),1);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = sub_DllTrialDownload_000005D8
                      (iVar2,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),0x81b8);
  }
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  sub_DllTrialDownload_000004C8(auStack_38,0x40,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4));
  uVar6 = 0;
  do {
    sub_DllTrialDownload_000005E0
              (*(undefined4 *)(param_1 + 0x5c),auStack_38,*(undefined4 *)(iVar8 + uVar6 * 4));
    sub_DllTrialDownload_000005E8(*(undefined4 *)(param_1 + 0x90),iVar7 + uVar6 * 0x10,auStack_38);
    uVar6 = uVar6 + 1;
  } while (uVar6 < 3);
  sub_DllTrialDownload_000005F0(*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x90));
  sub_DllTrialDownload_000005F8(*(undefined4 *)(param_1 + 0x94),1,10);
  sub_DllTrialDownload_000004E8(auStack_38);
  return;
}

