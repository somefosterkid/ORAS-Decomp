//! 0x0046ACAC sub_main_0046ACAC
#include "types.h"
#include "Unk_main_vtable_005E0E70.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004EB304(int param_1);
extern "C" undefined4 sub_main_004EBAAC(int param_1);
extern "C" void sub_main_0046ACAC(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_main_004EB304(param_1[2]);
  if (iVar1 != 1) {
    uVar2 = sub_main_004EBAAC(param_1[2]);
                    /* WARNING: Could not recover jumptable at 0x0046aadc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    reinterpret_cast<Unk_main_vtable_005E0E70 *>(param_1)->vf3_(uVar2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0046aaf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  reinterpret_cast<Unk_main_vtable_005E0E70 *>(param_1)->Collect();
  return;
}

