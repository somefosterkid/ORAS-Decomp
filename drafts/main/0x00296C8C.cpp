//! 0x00296C8C sub_main_00296C8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" short * sub_main_001002DC(...);
extern "C" int sub_main_00171FCC(int, int);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0017F424(u8 *, undefined1 *);
extern "C" int sub_main_0018627C(void* obj);
extern "C" void sub_main_002967A0(...);
extern "C" ushort * sub_main_002B30B4(...);
extern "C" short * sub_main_002B31A0(...);
extern "C" int sub_main_004B0F84(...);
extern int data_00296E00;
extern int data_00740068;
extern int data_00700074;
extern undefined4 data_002F0226;
extern "C" void sub_main_00296C8C(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 auStack_14 [2];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar1 == 0) {
    auStack_14[0] = data_00296E00;
    uVar2 = sub_main_00173464(&uStack_20,auStack_14);
    sub_main_002967A0(param_1,uVar2);
    return;
  }
  if (*(char *)(param_1 + 0xa0) != '\x02') {
    **(undefined1 **)(param_1 + 0x160) = 1;
    uStack_20 = *(undefined4 *)(param_1 + 200);
    uStack_1c = *(undefined4 *)(param_1 + 0xcc);
    uStack_18 = *(undefined4 *)(param_1 + 0xd0);
    sub_main_002967A0(param_1,&uStack_20);
    return;
  }
  sub_main_002B31A0(auStack_40,param_1 + 0x128,param_1 + 0x130);
  sub_main_002B31A0(auStack_38,auStack_40,param_1 + 0x138);
  sub_main_0017F424(param_1 + 0x7c,auStack_38);
  sub_main_0018627C(auStack_38);
  sub_main_0018627C(auStack_40);
  iVar1 = sub_main_004B0F84(param_1 + 0x7c,&data_00740068);
  if ((iVar1 == 0) || (iVar1 = sub_main_004B0F84(param_1 + 0x7c,&data_00700074), iVar1 == 0)) {
    sub_main_002B30B4(auStack_40,param_1 + 0x7c,((int *)""));
  }
  else {
    sub_main_001002DC(auStack_40,&data_00700074,param_1 + 0x7c);
  }
  sub_main_0017F424(param_1 + 0x7c,auStack_40);
  sub_main_0018627C(auStack_40);
  uStack_24 = data_002F0226;
  if (*(int *)(param_1 + 0x11c) == 0) {
    *(undefined4 *)(param_1 + 0x11c) = 1;
  }
  uVar2 = sub_main_00173464(auStack_30,&uStack_24);
  sub_main_002967A0(param_1,uVar2);
  return;
}

