//@flags: fpreg
//! DllTradelist:0x00003F80 sub_DllTradelist_00003F80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllTradelist_000001B0(...);
extern "C" int sub_DllTradelist_00000490(...);
extern "C" int sub_DllTradelist_00000498(...);
extern "C" int sub_DllTradelist_000004A0(...);
extern "C" uint sub_DllTradelist_000004A8(...);
extern "C" int sub_DllTradelist_000004B0(...);
extern "C" void sub_DllTradelist_0000A170(...);
extern int data_00002738;
extern u8 data_DllTradelist_0000C018[];
extern "C" undefined4 sub_DllTradelist_00003F80(int param_1)
{
  int uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  iVar2 = sub_DllTradelist_00000490();
  if (iVar2 == 1) {
    uVar1 = 0x2c;
  }
  else {
    iVar2 = sub_DllTradelist_00000490();
    if (iVar2 == 8) {
      uVar1 = 0xe;
    }
    else {
      uVar1 = 0x1a;
    }
  }
  piVar6 = (int *)(param_1 + 0x2c6c);
  piVar5 = (int *)(param_1 + 0x2c68);
  if (*(ushort *)(param_1 + 0x289c) < uVar1) {
    sub_DllTradelist_00000498(*piVar5,0);
    sub_DllTradelist_000004A0
              (*piVar5,*(undefined4 *)(data_DllTradelist_0000C018 + (uint)*(ushort *)(param_1 + 0x289c) * 4));
    uVar3 = sub_DllTradelist_000004A8(*piVar5);
    for (uVar4 = 0; uVar4 < uVar3; uVar4 = uVar4 + 1) {
        iVar2 = sub_DllTradelist_000004B0(*piVar5,uVar4);
        if (*(char *)(*piVar6 + iVar2 + 1) != '\0') {
          if (!(*(ushort *)(param_1 + 0x289c) < 0x32)) {
            sub_DllTradelist_000001B0(0, 0, 0);
          } else {
            *(undefined1 *)
             ((uint)*(ushort *)(param_1 + 0x289c) + *(int *)(param_1 + 0x2730) + 0x1300) = 1;
          }
        }
    }
    *(short *)(param_1 + 0x289c) = *(short *)(param_1 + 0x289c) + 1;
    return 0x11;
  }
  if (*piVar6 != 0) {
    _ZdlPv();
    *piVar6 = 0;
  }
  if ((int *)*piVar5 != (int *)0x0) {
    (**(code **)(*(int *)*piVar5 + 4))((int *)*piVar5);
    *piVar5 = 0;
  }
  sub_DllTradelist_0000A170(*(int *)(param_1 + 0x2730),&data_00002738 + param_1);
  return 0x12;
}

