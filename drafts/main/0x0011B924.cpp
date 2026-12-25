//! 0x0011B924 sub_main_0011B924
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001341B8(...);
extern "C" int sub_main_001265A4(...);
extern "C" undefined1 sub_main_0011B3C0(...);
extern "C" void sub_main_00124D34(...);
extern "C" bool sub_main_001260B4(...);
extern "C" int sub_main_001260F0(...);
extern "C" int sub_main_00126244(...);
extern "C" int sub_main_00126414(...);
extern "C" int sub_main_0012695C(...);
extern "C" void sub_main_00133218(...);
extern "C" bool sub_main_00133F58(...);
extern int data_00616DE8;
static int sub_main_0011B924_body(undefined4 param_1, undefined1 *param_2, s32 k0) {
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint auStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  bVar3 = sub_main_001260B4();
  if (bVar3) {
    sub_main_00126244(0);
    iVar5 = sub_main_001341B8(k0,auStack_30);
    if (iVar5 < 0) {
      sub_main_00124D34(iVar5, 0x11b888);
    }
    sub_main_001265A4();
    if ((auStack_30[0] & 0xff) == 0) {
      return 0;
    }
  }
  bVar3 = sub_main_00133F58();
  if (bVar3) {
    sub_main_00126244(0);
    iVar5 = sub_main_001341B8(0x200,auStack_30);
    if (iVar5 < 0) {
      sub_main_00124D34(iVar5,0x11b8cc, 0);
    }
    sub_main_001265A4();
    if ((*(char *)&auStack_30[0]) == '\0') {
      return 0;
    }
  }
  sub_main_001260F0(3);
  iVar2 = ((int)0x1B0024B4);
  iVar1 = ((int)0xE1B02FA0);
  iVar5 = ((int)0xE1A0100F);
  while( true ) {
    sub_main_00126244(0);
    iVar6 = sub_main_0012695C(param_1);
    sub_main_001265A4();
    if ((iVar6 != iVar5 && iVar6 != iVar1) && iVar6 != iVar2) break;
    sub_main_00133218((Unk_main_vtable_005DAE24 *)((ulonglong)data_00616DE8 * 10),
                      (int)((ulonglong)data_00616DE8 * 10 >> 0x20));
  }
  if (iVar6 == 0) {
    uStack_28 = *((u32 *)0xE320F000U);
    uStack_24 = ((u32 *)0xE320F000U)[1];
    auStack_30[0] = 0;
    uVar4 = sub_main_0011B3C0(0,0,0, 0);
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = uVar4;
    }
  }
  return iVar6;
}

extern "C" int sub_main_0011B924(undefined4 param_1,undefined1 *param_2) {
    return sub_main_0011B924_body(param_1, param_2, 1024);
}

