//! 0x0053B81C sub_main_0053B81C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(int, int);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_0053B278(...);
extern "C" void sub_main_0053B81C(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  undefined4 auStack_1c [3];
  undefined4 auStack_10 [2];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar1 == 0) {
    auStack_1c[0] = ((int)0x80010004);
    uVar2 = sub_main_00173464(&uStack_38,auStack_1c);
    sub_main_0053B278(param_1,uVar2);
    return;
  }
  if (*(char *)(param_1 + 0xa8) == '\x02') {
    if (!(*(int *)(param_1 + 0x154) != *(int *)(param_1 + 0x138))) {
      uStack_20 = ((undefined4)0x10001);
      uVar2 = sub_main_00173464(auStack_2c,&uStack_20);
      sub_main_0053B278(param_1,uVar2);
      return;
    }
    else {
      auStack_1c[0] = ((int)0x80690001);
      uVar2 = sub_main_00173464(&uStack_38,auStack_1c);
      sub_main_0053B278(param_1,uVar2);
      return;
    }
  }
  if (*(char *)(param_1 + 0x158) != '\0') {
    auStack_10[0] = ((int)0x80050017);
    uVar2 = sub_main_00173464(auStack_1c,auStack_10);
    sub_main_0053B278(param_1,uVar2);
    return;
  }
  if (*(char *)(param_1 + 0x159) != '\0') {
    auStack_10[0] = ((int)0x80690001);
    uVar2 = sub_main_00173464(auStack_1c,auStack_10);
    sub_main_0053B278(param_1,uVar2);
    return;
  }
  uStack_38 = *(undefined4 *)(param_1 + 0xd0);
  uStack_34 = *(undefined4 *)(param_1 + 0xd4);
  uStack_30 = *(undefined4 *)(param_1 + 0xd8);
  sub_main_0053B278(param_1,&uStack_38);
  return;
}

