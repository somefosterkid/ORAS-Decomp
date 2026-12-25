//@flags: fpreg
//! DllTradelist:0x00006818 sub_DllTradelist_00006818
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000248(...);
extern "C" undefined4 sub_DllTradelist_00000260(...);
extern "C" int sub_DllTradelist_00000340(...);
extern "C" int sub_DllTradelist_00000380(...);
extern "C" undefined4 sub_DllTradelist_000005B0(...);
extern "C" int sub_DllTradelist_00000698(...);
extern "C" undefined4 sub_DllTradelist_000006A8(...);
extern "C" int * sub_DllTradelist_00000720(...);
extern "C" int sub_DllTradelist_00000728(...);
extern "C" undefined4 sub_DllTradelist_00000730(...);
extern "C" undefined4 sub_DllTradelist_00000738(...);
extern "C" uint sub_DllTradelist_00000740(...);
extern "C" int sub_DllTradelist_00000748(...);
extern "C" int sub_DllTradelist_00000750(...);
extern "C" int sub_DllTradelist_00000758(...);
extern "C" int sub_DllTradelist_00000760(...);
extern "C" int sub_DllTradelist_00000768(...);
extern "C" int sub_DllTradelist_00000770(...);
extern "C" undefined4 sub_DllTradelist_00000778(...);
extern "C" int sub_DllTradelist_00000780(...);
extern u8 data_00006B4C[];
extern u8 data_0000D314[];
extern u8 data_0000D2E4[];
extern "C" void sub_DllTradelist_00006818(u8 *param_1,int param_2,undefined4 param_3,u8 *param_4)
{
  int param_2_c = param_2;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  
  iVar1 = sub_DllTradelist_00000380(0x10,*(undefined4 *)(param_4 + 4),1);
  if (iVar1 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)sub_DllTradelist_00000720(iVar1,0x20,*(undefined4 *)(param_4 + 4));
  }
  iVar1 = sub_DllTradelist_00000728(param_3);
  uVar2 = sub_DllTradelist_00000730(param_3);
  uVar3 = sub_DllTradelist_00000738(param_3);
  uVar4 = sub_DllTradelist_00000740(param_3);
  iVar5 = sub_DllTradelist_00000340(param_3,2);
  iVar6 = sub_DllTradelist_00000380(0x10,*(undefined4 *)(param_4 + 4),1);
  if (iVar6 == 0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)sub_DllTradelist_00000720(iVar6,0x1a,*(undefined4 *)(param_4 + 4));
  }
  sub_DllTradelist_00000748(param_3,piVar11);
  iVar6 = sub_DllTradelist_00000380(0x10,*(undefined4 *)(param_4 + 4),1);
  if (iVar6 == 0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)sub_DllTradelist_00000720(iVar6,0x11,*(undefined4 *)(param_4 + 4));
  }
  uVar7 = sub_DllTradelist_00000260(param_1);
  sub_DllTradelist_00000750(uVar7,piVar10,5);
  sub_DllTradelist_00000758(*(undefined4 *)(param_1 + 0xd4),0,uVar3,1);
  sub_DllTradelist_00000760(*(undefined4 *)(param_1 + 0xd4),piVar9,piVar10);
  puVar8 = (undefined4 *)(data_00006B4C + param_2_c * 0x18);
  sub_DllTradelist_00000768(param_1,0,*puVar8,piVar11);
  iVar6 = 1;
  if (!(iVar5 == 0)) {
    do {
      uVar2 = sub_DllTradelist_00000260(param_1);
      sub_DllTradelist_00000698(uVar2,0,puVar8[iVar6]);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 6);
    uVar3 = puVar8[4];
    uVar2 = sub_DllTradelist_00000260(param_1);
    uVar2 = sub_DllTradelist_000005B0(uVar2,0);
    uVar2 = sub_DllTradelist_000006A8(uVar2,uVar3);
    sub_DllTradelist_00000780
              (*(undefined4 *)(param_1 + 0x138),param_2_c,*(undefined2 *)(data_0000D2E4 + 8),uVar2,0,0
              );
    uVar2 = sub_DllTradelist_00000260(param_1);
    sub_DllTradelist_00000698(uVar2,0,puVar8[4],0xff);
  }
  else {
    do {
      uVar3 = sub_DllTradelist_00000260(param_1);
      sub_DllTradelist_00000698(uVar3,0,puVar8[iVar6],0xff);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 6);
    sub_DllTradelist_00000248(param_1,0,puVar8[1],*(undefined4 *)(data_0000D314 + iVar1 * 4));
    uVar3 = puVar8[2];
    sub_DllTradelist_00000770(*(undefined4 *)(param_1 + 0xd4),0,uVar2,3,0,1);
    uVar2 = sub_DllTradelist_00000778(param_1,4);
    sub_DllTradelist_00000768(param_1,0,uVar3,uVar2);
    sub_DllTradelist_00000768(param_1,0,puVar8[3],piVar9);
    uVar2 = puVar8[4];
    if (0x19 < uVar4) {
      uVar4 = 4;
    }
    uVar3 = sub_DllTradelist_00000260(param_1);
    uVar3 = sub_DllTradelist_000005B0(uVar3,0);
    uVar2 = sub_DllTradelist_000006A8(uVar3,uVar2);
    sub_DllTradelist_00000780
              (*(undefined4 *)(param_1 + 0x138),param_2_c,*(undefined2 *)(data_0000D2E4 + uVar4 * 2),
               uVar2,0,0);
  }
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))(piVar9);
  }
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 4))(piVar11);
  }
  if (piVar10 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00006b40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar10 + 4))(piVar10);
  return;
}

