//! 0x00292FD4 sub_main_00292FD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00163EB4(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" int sub_main_00273514(...);
extern "C" int sub_main_004AF24C(...);
extern "C" void sub_main_00292FD4(u8 *param_1,u8 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c[20];
  undefined4 auStack_10 [2];
  
  if (*(ushort *)(param_2 + 0x32) == *(ushort *)(param_1 + 0x32)) {
    iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x80);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x29) = 1;
      sub_main_00273514();
    }
    sub_main_004AF24C(param_2);
    auStack_10[0] = 0x60001;
    puVar2 = (undefined4 *)sub_main_00173464(auStack_1c,auStack_10);
    uStack_28 = *puVar2;
    uStack_24 = puVar2[1];
    uStack_20 = puVar2[2];
    sub_main_00163EB4(param_2 + 0x40,&uStack_28);
    return;
  }
  auStack_10[0] = 0x80060007;
  puVar2 = (undefined4 *)sub_main_00173464(auStack_1c,auStack_10);
  uStack_28 = *puVar2;
  uStack_24 = puVar2[1];
  uStack_20 = puVar2[2];
  sub_main_00163EB4(param_2 + 0x40,&uStack_28);
  return;
}

