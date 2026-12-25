//! DllPssMainMenu:0x00001370 sub_DllPssMainMenu_00001370
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_000033D0.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssMainMenu_00000180(void);
extern "C" int sub_DllPssMainMenu_000001C8(...);
extern "C" int sub_DllPssMainMenu_000001D8(void);
extern "C" int sub_DllPssMainMenu_000001E0(...);
extern "C" int sub_DllPssMainMenu_000001E8(...);
extern "C" int sub_DllPssMainMenu_000001F0(int);
extern "C" int sub_DllPssMainMenu_00000228(void);
extern "C" void sub_DllPssMainMenu_000012C8(Unk_DllPssMainMenu_vtable_000033D0 *, Unk_main_vtable_005DE89C *, Unk_main_vtable_005DE89C *);
extern "C" void sub_DllPssMainMenu_00001370(Unk_DllPssMainMenu_vtable_000033D0 *param_1)
{
  int iVar1;
  
  iVar1 = sub_DllPssMainMenu_00000180();
  if (iVar1 == 0) {
    param_1->m_24 = 4;
    sub_DllPssMainMenu_000012C8
              (param_1,(Unk_main_vtable_005DE89C *)0x14f,(Unk_main_vtable_005DE89C *)0x3);
    return;
  }
  iVar1 = sub_DllPssMainMenu_00000228();
  if (iVar1 != 0) {
    param_1->m_24 = 4;
    sub_DllPssMainMenu_000012C8
              (param_1,(Unk_main_vtable_005DE89C *)0x153,(Unk_main_vtable_005DE89C *)0x3);
    return;
  }
  iVar1 = sub_DllPssMainMenu_000001D8();
  iVar1 = sub_DllPssMainMenu_000001E0(*(undefined4 *)(iVar1 + 0x1c),param_1->m_8.field_4);
  if (iVar1 != 0) {
    *(undefined1 *)((int)param_1->m_20 + 0xd) = 9;
    param_1->m_25 = 1;
    param_1->m_26 = 0;
    sub_DllPssMainMenu_000001C8(param_1->m_4);
    sub_DllPssMainMenu_000001E8(param_1->m_b4,3);
    param_1->m_27 = 0;
    return;
  }
  param_1->m_24 = 4;
  iVar1 = sub_DllPssMainMenu_000001D8();
  iVar1 = sub_DllPssMainMenu_000001F0(*(undefined4 *)(iVar1 + 0x1c));
  if (iVar1 != 0) {
    sub_DllPssMainMenu_000012C8
              (param_1,(Unk_main_vtable_005DE89C *)0xaa,(Unk_main_vtable_005DE89C *)0x3);
    return;
  }
  sub_DllPssMainMenu_000012C8
            (param_1,(Unk_main_vtable_005DE89C *)0xa8,(Unk_main_vtable_005DE89C *)0x3);
  return;
}

