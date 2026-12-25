//! 0x0013B394 sub_main_0013B394
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" undefined4 sub_main_00145B5C(void);
extern "C" void sub_main_00160294(...);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" undefined4 sub_main_0013B394(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2; u8 *iVar2_p;
  
  iVar2_p = param_1 + 0x218;
  sub_main_00160294(iVar2_p);
  armintr_svc25();
  if ((int)*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x204) < 0) {
    sub_main_0016037C(*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x204));
  }
  if (*(char *)(param_1 + 0x210) != '\0') {
    *(undefined1 *)(param_1 + 0x210) = 0;
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar2_p);
    uVar1 = sub_main_00145B5C();
    return uVar1;
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar2_p);
  return 0;
}

