//! DllPssMainMenu:0x00000E08 sub_DllPssMainMenu_00000E08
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
extern "C" int sub_DllPssMainMenu_000001E8(...);
extern "C" int sub_DllPssMainMenu_00000228(void);
extern "C" int sub_DllPssMainMenu_00000230(...);
extern "C" int sub_DllPssMainMenu_00000238(...);
extern "C" u32 sub_DllPssMainMenu_00000240(int);
extern "C" void sub_DllPssMainMenu_000012C8(Unk_DllPssMainMenu_vtable_000033D0 *, Unk_main_vtable_005DE89C *, Unk_main_vtable_005DE89C *);
//! DllPssMainMenu:0x00000E08 sub_DllPssMainMenu_00000E08
extern "C" void sub_DllPssMainMenu_00000E08(Unk_DllPssMainMenu_vtable_000033D0 *param_1)
{
  byte bVar1;
  byte bVar1_c2;
  byte bVar1_c;
  int iVar2;
  byte bVar3;
  
  iVar2 = sub_DllPssMainMenu_00000180();
  if (iVar2 == 0) {
    param_1->m_24 = 4;
    sub_DllPssMainMenu_000012C8
              (param_1,(Unk_main_vtable_005DE89C *)0x14f,(Unk_main_vtable_005DE89C *)0x3);
    return;
  }
  iVar2 = sub_DllPssMainMenu_00000228();
  if (iVar2 == 0) {
    iVar2 = sub_DllPssMainMenu_00000230(param_1->m_88);
    if ((iVar2 == 0) && (iVar2 = sub_DllPssMainMenu_00000238(param_1->m_88), iVar2 == 0)) {
      bVar3 = 0;
    }
    else {
      bVar3 = 1;
    }
    iVar2 = sub_DllPssMainMenu_000001D8();
    bVar1 = sub_DllPssMainMenu_00000240(*(undefined4 *)(iVar2 + 0x24));
    byte bVar1_t4 = bVar1;
    bVar1_c2 = bVar1_t4;
    bVar1_c = bVar1_c2;
    param_1->m_27 = bVar1_c & ~bVar3;
    *(undefined1 *)((int)param_1->m_20 + 0xd) = 5;
    param_1->m_25 = 1;
    param_1->m_26 = 0;
    sub_DllPssMainMenu_000001C8(param_1->m_4,0);
    sub_DllPssMainMenu_000001E8(param_1->m_b4,6);
    return;
  }
  param_1->m_24 = 4;
  sub_DllPssMainMenu_000012C8
            (param_1,(Unk_main_vtable_005DE89C *)0x153,(Unk_main_vtable_005DE89C *)0x3);
  return;
}

