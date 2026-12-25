//@flags: fpreg
//! DllGts:0x0000861C sub_DllGts_0000861C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000244(...);
extern "C" int sub_DllGts_00000294(u32 size, void* heap);
extern "C" int * sub_DllGts_000003AC(...);
extern "C" int sub_DllGts_000006AC(...);
extern "C" int sub_DllGts_000006B4(...);
extern "C" int sub_DllGts_000006BC(...);
extern "C" undefined2 sub_DllGts_0000073C(...);
extern "C" void sub_DllGts_0000ED84(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6);
extern "C" int sub_DllGts_000113C0(uint param_1,int param_2);
extern u8 data_0001D850[];
extern "C" undefined4 sub_DllGts_0000861C(int param_1)
{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  iVar2 = sub_DllGts_00000244();
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar2 == 1) {
    iVar2 = sub_DllGts_000113C0(*(undefined4 *)(iVar3 + 0x174),*(undefined4 *)(iVar3 + 0x178));
  }
  else {
    iVar2 = *(int *)(iVar3 + 0x174);
  }
  iVar3 = sub_DllGts_00000294(0x10F0U,*(void **)(param_1 + 0x28));
  piVar5 = (int *)0x0;
  if (iVar3 != 0) {
    uVar4 = sub_DllGts_00000244();
    piVar5 = (int *)sub_DllGts_000003AC(iVar3,uVar4,*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
                                        *(undefined4 *)(param_1 + 0x28),1,0);
  }
  sub_DllGts_000006AC(piVar5,3);
  sub_DllGts_000006B4(piVar5,*(undefined4 *)(data_0001D850 + iVar2 * 4));
  uVar7 = 0;
  iVar2 = sub_DllGts_000006BC(piVar5);
  if (iVar2 != 0) {
    do {
      uVar1 = sub_DllGts_0000073C(piVar5,uVar7);
      iVar2 = uVar7 * 2;
      uVar7 = uVar7 + 1;
      *(undefined2 *)(*(int *)(param_1 + 0x20) + iVar2 + 0x17c) = uVar1;
      uVar6 = sub_DllGts_000006BC(piVar5);
    } while (uVar7 < uVar6);
  }
  iVar2 = *(int *)(param_1 + 0x20);
  uVar4 = sub_DllGts_000006BC(piVar5);
  *(undefined4 *)(iVar2 + 0x720) = uVar4;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  sub_DllGts_0000ED84(*(undefined4 *)(param_1 + 0x20),param_1 + 0x24,2,0,
                      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x220),
                      *(undefined4 *)(*(int *)(param_1 + 8) + 0x14));
  return 0xf;
}

