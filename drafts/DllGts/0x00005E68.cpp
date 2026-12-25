//! DllGts:0x00005E68 sub_DllGts_00005E68
#include "types.h"
#include "Unk_main_vtable_005E0374.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000004D4(void);
extern "C" int sub_DllGts_000004F4(int, Unk_main_vtable_005E0374 *);
extern "C" int sub_DllGts_000005CC(void);
extern "C" void sub_DllGts_00005E68(u8 *param_1,undefined4 param_2,Unk_main_vtable_005E0374 *param_3)
{
  undefined4 uVar1;
  
  if (param_3 == (Unk_main_vtable_005E0374 *)0xef14) {
    if (*(int *)(param_1 + 0x18) == 0x2a) {
LAB_00005e98:
      *(undefined1 *)(param_1 + 0x389) = 1;
      return;
    }
    if (*(int *)(param_1 + 0x18) == 0x20) {
LAB_00005ea0:
      *(undefined1 *)(param_1 + 0x388) = 1;
      return;
    }
  }
  else if (param_3 == (Unk_main_vtable_005E0374 *)0xef56) {
    if (*(int *)(param_1 + 0x18) == 0x20) goto LAB_00005ea0;
    if (*(int *)(param_1 + 0x18) == 0x2a) goto LAB_00005e98;
  }
  else if (param_3 != (Unk_main_vtable_005E0374 *)0xef57) {
    uVar1 = sub_DllGts_000004D4();
    sub_DllGts_000004F4(uVar1,param_3);
    return;
  }
  sub_DllGts_000004D4();
  sub_DllGts_000005CC();
  return;
}

