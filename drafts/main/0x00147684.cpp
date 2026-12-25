//! 0x00147684 sub_main_00147684
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171BE8(...);
extern "C" void sub_main_00173464(undefined4 *, undefined4 *);
extern "C" void sub_main_00147684(undefined4 *param_1,Unk_main_vtable_005DAC48 *param_2, Unk_main_vtable_005D66D0 *param_3)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_3 == (Unk_main_vtable_005D66D0 *)0x0) {
    uStack_c = 0x8001000a;
    sub_main_00173464(param_1,&uStack_c);
    return;
  }
  uVar3 = param_2->m_11c;
  cVar1 = '\0';
  if (uVar3 != 0) {
    cVar1 = *(char *)(uVar3 + 0x22);
  }
  if (uVar3 == 0 || cVar1 == '\x05') {
    iVar2 = sub_main_00171BE8(param_2,(Unk_main_vtable_005DAC48 *)param_3,param_2->m_78);
    if (iVar2 == 0) {
      uStack_c = 0x8001000d;
      sub_main_00173464(param_1,&uStack_c);
      return;
    }
    uStack_10 = 0x10001;
    sub_main_00173464(param_1,&uStack_10);
    return;
  }
  uStack_c = 0x80010004;
  sub_main_00173464(param_1,&uStack_c);
  return;
}

