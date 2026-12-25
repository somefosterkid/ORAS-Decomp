//! 0x0028C7A4 sub_main_0028C7A4
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0028C638(...);
extern "C" void sub_main_0028C7A4(Unk_main_vtable_005D66D0 *param_1,Unk_main_vtable_005D66D0 *param_2, Unk_main_vtable_005D66D0 *param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [12];
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  
  iVar1 = sub_main_0017F058(param_1,param_2,param_3);
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),param_1->m_68);
  if (iVar1 != 0) {
    uStack_1c = 0x10001;
    uVar2 = sub_main_00173464(auStack_28,&uStack_1c);
    sub_main_0028C638(param_1,uVar2);
    return;
  }
  uStack_c = 0x80010004;
  uVar2 = sub_main_00173464(auStack_18,&uStack_c);
  sub_main_0028C638(param_1,uVar2);
  return;
}

