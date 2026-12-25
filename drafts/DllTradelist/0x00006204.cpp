//! DllTradelist:0x00006204 sub_DllTradelist_00006204
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000290(...);
extern "C" int sub_DllTradelist_00000348(...);
extern "C" int sub_DllTradelist_000006D0(int *);
extern "C" int sub_DllTradelist_000006D8(int *);
extern "C" int sub_DllTradelist_000006E0(int *);
extern "C" int sub_DllTradelist_000006E8(...);
extern "C" int sub_DllTradelist_000006F0(...);
extern "C" int sub_DllTradelist_000006F8(void);
extern "C" undefined4 sub_DllTradelist_00007278(...);
extern int data_00002738;
extern u8 data_00006444[];
extern "C" uint sub_DllTradelist_00006204(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_1 + 0x2730);
  iVar6 = *(int *)(iVar1 + 0x10c0);
  iVar2 = *(int *)(iVar1 + 0x10bc);
  if (iVar6 != 0) {
    iVar2 = iVar2 * 3;
  }
  iVar1 = *(int *)(iVar1 + 0x10b8) + iVar2 * 2;
  piVar3 = (int *)sub_DllTradelist_00007278
                            (&data_00002738 + param_1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x10),
                             *(undefined4 *)(*(int *)(param_1 + 4) + 0x18),iVar6,iVar1);
  iVar2 = sub_DllTradelist_00000348();
  if (((iVar2 == 0x286) &&
      ((iVar2 = sub_DllTradelist_000006D0(piVar3), iVar2 == 1 ||
       (iVar2 = sub_DllTradelist_000006D0(piVar3), iVar2 == 2)))) ||
     ((iVar2 = sub_DllTradelist_000006D8(piVar3), iVar2 != 0 ||
      (((iVar2 = sub_DllTradelist_00000348(piVar3), iVar2 == 0x17e ||
        (iVar2 = sub_DllTradelist_00000348(piVar3), iVar2 == 0x17f)) &&
       (iVar2 = sub_DllTradelist_000006D0(piVar3), iVar2 != 0)))))) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    return 0x18;
  }
  iVar2 = sub_DllTradelist_00000290(*(undefined4 *)(*(int *)(param_1 + 4) + 0x20));
  if (((iVar2 != 0x1a) &&
      (iVar2 = sub_DllTradelist_00000290(*(undefined4 *)(*(int *)(param_1 + 4) + 0x20)),
      iVar2 != 0x1b)) && (iVar2 = sub_DllTradelist_000006E0(piVar3), iVar2 != 0)) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    return *(uint *)(data_00006444 + iVar2 * 4 + -4);
  }
  if (iVar6 != 0) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    return 0;
  }
  iVar2 = sub_DllTradelist_000006E8(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),iVar1);
  if (iVar2 == 0) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    return 0x17;
  }
  uVar5 = 0;
  uVar4 = uVar5;
  do {
    sub_DllTradelist_000006F0(piVar3,uVar4 & 0xff);
    iVar2 = sub_DllTradelist_000006F8();
    if (iVar2 != 0) {
      uVar5 = 0x13;
      break;
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 4);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return uVar5;
}

