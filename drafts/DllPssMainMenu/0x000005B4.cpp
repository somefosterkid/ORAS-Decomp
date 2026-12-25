//! DllPssMainMenu:0x000005B4 sub_DllPssMainMenu_000005B4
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
extern "C" void sub_DllPssMainMenu_000012C8(Unk_DllPssMainMenu_vtable_000033D0 *, u32, u8 param_3);
static __forceinline void Set3(Unk_DllPssMainMenu_vtable_000033D0 *o, u8 v, bool a, bool b) { o->m_20->m_d = v; o->m_25 = a; o->m_26 = b; }
extern "C" void sub_DllPssMainMenu_000005B4(Unk_DllPssMainMenu_vtable_000033D0 *param_1)
{
  int iVar1;

  iVar1 = sub_DllPssMainMenu_00000180();
  if (iVar1 == 0) {
    { u8 st = 4; param_1->m_24 = st; }
    sub_DllPssMainMenu_000012C8(param_1, 0x14f, 3);
    return;
  }
  iVar1 = sub_DllPssMainMenu_000001D8();
  iVar1 = sub_DllPssMainMenu_000001E0(*(undefined4 *)(iVar1 + 0x1c),param_1->m_8.field_4);
  if (iVar1 != 0) {
    Set3(param_1, 2, true, false);
    sub_DllPssMainMenu_000001C8(param_1->m_4,0);
    sub_DllPssMainMenu_000001E8(param_1->m_b4,1);
    return;
  }
  param_1->m_24 = 4;
  iVar1 = sub_DllPssMainMenu_000001D8();
  iVar1 = sub_DllPssMainMenu_000001F0(*(undefined4 *)(iVar1 + 0x1c));
  if (iVar1 != 0) {
    sub_DllPssMainMenu_000012C8(param_1, 0xaa, 3);
    return;
  }
  sub_DllPssMainMenu_000012C8(param_1, 0xa8, 3);
  return;
}
