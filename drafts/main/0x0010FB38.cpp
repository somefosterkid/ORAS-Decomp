//! 0x0010FB38 sub_main_0010FB38
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern "C" uint sub_main_0016037C(...);
extern "C" undefined4 sub_main_0010FB38(u8 *param_1)
{
  Unk_main_vtable_005DEBD8 *pUVar1;
  
  sub_main_00160294(param_1 + 8);
  if (*(char *)(param_1 + 4) == '\0') {
    *(undefined1 *)(param_1 + 4) = 1;
    if (((*(undefined4 **)(param_1 + 0x14) != (undefined4 *)0x0) &&
        (pUVar1 = (Unk_main_vtable_005DEBD8 *)**(undefined4 **)(param_1 + 0x14),
        pUVar1 != (Unk_main_vtable_005DEBD8 *)0x0)) && (armintr_svc24(), (int)pUVar1 < 0))
    {
      sub_main_0016037C(pUVar1);
    }
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 8);
  return 0;
}

