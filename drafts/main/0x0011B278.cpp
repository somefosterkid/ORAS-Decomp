//! 0x0011B278 sub_main_0011B278
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001340EC(...);
extern "C" void sub_main_00124C00(...);
extern "C" void sub_main_00124D34(...);
extern "C" bool sub_main_001260B4(...);
extern "C" void sub_main_001261A0(...);
extern "C" void sub_main_001261CC(...);
extern "C" int sub_main_00126244(...);
extern "C" int sub_main_001265A4(...);
extern "C" void sub_main_00126A8C(...);
extern "C" void sub_main_00133218(...);
extern "C" uint sub_main_00133EDC(...);
extern "C" undefined4 sub_main_0017E458(...);
extern "C" int sub_main_001341B8(...);
extern "C" int sub_main_00134254(...);
extern "C" int sub_main_00134390(...);
extern u8 data_00616DD8[];
extern int data_00989680;
extern "C" int sub_main_0011B278(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  
  sub_main_00126244();
  puStack_30 = auStack_20;
  iVar2 = sub_main_00134390(0xffffffff,auStack_28,auStack_24,&uStack_2c);
  if (iVar2 < 0) {
    sub_main_00124D34(iVar2,0x11b1d4);
  }
  sub_main_001265A4();
  bVar1 = sub_main_001260B4();
  iVar2 = ((int)data_00616DD8);
  if (bVar1) {
    while( true ) {
      sub_main_00126244();
      iVar3 = sub_main_001341B8(uStack_2c,&puStack_30);
      if (iVar3 < 0) {
        sub_main_00124D34(iVar3,0x11b210);
      }
      sub_main_001265A4();
      if (((uint)puStack_30 & 0xff) != 0) break;
      sub_main_00133218(&data_00989680);
    }
    *(undefined1 *)(iVar2 + 1) = 1;
    sub_main_00133EDC();
    sub_main_001340EC(uStack_2c);
  }
  iVar3 = sub_main_0017E458();
  if (iVar3 != 0) {
    sub_main_00124C00();
    *(undefined1 *)(iVar2 + 4) = 1;
  }
  sub_main_001261CC(0);
  sub_main_00126A8C();
  sub_main_00126244();
  iVar2 = sub_main_00134254(param_1,param_2,param_3);
  if (iVar2 < 0) {
    sub_main_00124D34(iVar2,0x11b298);
  }
  sub_main_001265A4();
  sub_main_001261A0();
  return data_00989680;
}

