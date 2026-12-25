//! 0x0043B5A4 sub_main_0043B5A4
#include "types.h"
#include "Unk_main_vtable_005D4C40.h"
#include "Unk_main_vtable_005DF63C.h"
extern u32 *data_005F488C;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001FDD38(...);
extern "C" int sub_main_001FDF24(Unk_main_vtable_005D4C40 *);
extern "C" int sub_main_001FEA0C(Unk_main_vtable_005D4C40 *, Unk_main_vtable_005DF63C *);
extern "C" void sub_main_0043B5A4(u8 *param_1)
{
  int iVar1;
  
  if (*(Unk_main_vtable_005D4C40 **)(param_1 + 4) != (Unk_main_vtable_005D4C40 *)0x0) {
    iVar1 = sub_main_001FDD38(*(Unk_main_vtable_005D4C40 **)(param_1 + 4),data_005F488C,
                              (Unk_main_vtable_005DF63C *)0x11c5);
    if (-1 < iVar1) {
      sub_main_001FEA0C(*(Unk_main_vtable_005D4C40 **)(param_1 + 4),(Unk_main_vtable_005DF63C *)0x0)
      ;
    }
    sub_main_001FDF24(*(Unk_main_vtable_005D4C40 **)(param_1 + 4));
    return;
  }
  return;
}

