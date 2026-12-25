//! 0x002C1FBC sub_main_002C1FBC
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002C40D4(...);
extern "C" void sub_main_002C422C(...);
extern "C" int sub_main_002C4CB8(...);
extern "C" bool sub_main_002C1FBC(u8 *param_1,Unk_main_vtable_005DF63C *param_2)
{
  int iVar1;
  
  iVar1 = sub_main_002C40D4((byte *)(param_1 + 4));
  if (-1 < iVar1) {
    iVar1 = sub_main_002C40D4((byte *)(param_1 + 8));
    if (-1 < iVar1) {
      *(short *)(param_1 + 0xc) = (short)param_2;
      iVar1 = sub_main_002C4CB8((uint *)(param_1 + 8),(Unk_main_vtable_005DF63C *)0xffff,
                                (Unk_main_vtable_005DF63C *)((uint)param_2 & 0xff),
                                (Unk_main_vtable_005D79E8 *)0x2e30);
      if (iVar1 < 0) {
        sub_main_002C422C(param_1 + 8);
        sub_main_002C422C(param_1 + 4);
        return iVar1;
      }
      *(undefined1 *)(param_1 + 0xe) = 1;
      return 0;
    }
    sub_main_002C422C(param_1 + 4);
  }
  return iVar1;
}

