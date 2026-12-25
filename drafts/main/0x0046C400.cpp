//! 0x0046C400 sub_main_0046C400
#include "types.h"
#include "Unk_DList.h"
#include "Unk_main_vtable_005E0EF0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017A828(...);
extern "C" void sub_main_004770CC(Unk_main_vtable_005E0EF0 *);
extern "C" void sub_main_0046C400(u8 *param_1,Unk_main_vtable_005E0EF0 *param_2)
{
  sub_main_004770CC(param_2);
  Unk_DList *list = (Unk_DList *)(param_1 + 0x3c);
  sub_main_0017A828(list,(Unk_DNode *)param_2->unk_4);
  if (param_2 != (Unk_main_vtable_005E0EF0 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0046c234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    delete param_2;
    return;
  }
  return;
}

