//! 0x00211F64 sub_main_00211F64
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00173464(...);
extern "C" void sub_main_00178584(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0029F56C(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" void sub_main_00211F64(Unk_main_vtable_005D66D0 *param_1)
{
  char cVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar2 = *(int *)((int)param_1->m_68 + 0x11c);
  cVar1 = '\0';
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + 0x22);
  }
  if (iVar2 == 0 || cVar1 == '\x05') {
    iVar2 = sub_main_0017F058(param_1, 0);
    iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),param_1->m_6c);
    if (iVar2 != 0) {
      undefined4 auStack_14 [2];
      undefined4 uStack_20;
      auStack_14[0] = 0x10001;
      sub_main_00173464(&uStack_20,auStack_14);
      sub_main_00178584(iVar2,2,uStack_20,uStack_1c,uStack_18,1);
    }
    sub_main_0029F5F8(param_1);
    return;
  }
  sub_main_0029F56C(param_1,100);
  return;
}

