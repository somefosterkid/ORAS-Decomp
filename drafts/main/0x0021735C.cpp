//! 0x0021735C sub_main_0021735C
#include "types.h"
#include "Unk_main_vtable_005D4EAC.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA5B4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00204CF0(Unk_main_vtable_005D4EAC *, Unk_main_vtable_005D66D0 *);
extern "C" Unk_main_vtable_005D66D0 * sub_main_002054D8(...);
extern "C" undefined4 *sub_main_00205618(undefined1 *);
extern "C" void sub_main_0021735C(u8 *param_1)
{
  Unk_main_vtable_005D66D0 *pUVar1;
  undefined1 auStack_70 [104];
  
  pUVar1 = (Unk_main_vtable_005D66D0 *)
           sub_main_002054D8((Unk_main_vtable_005D50E0 *)auStack_70,
                             (Unk_main_vtable_005DA5B4 *)((int *)""));
  { u8 *sb0 = param_1 + 0x24; sub_main_00204CF0((Unk_main_vtable_005D4EAC *)(sb0 + 0x0),pUVar1);
  sub_main_00205618(auStack_70);
  *(undefined4 *)(sb0 + 0x68) = 0xffffffff; }
  return;
}

