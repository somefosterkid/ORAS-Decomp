//! 0x0010F17C sub_main_0010F17C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00118C74(...);
extern "C" int sub_main_00118D0C(...);
extern "C" int sub_main_00124A10(...);
extern "C" void sub_main_00125140(...);
extern u8 data_0010F1E8[];
extern "C" undefined4 sub_main_0010F17C(void)
{
  int iVar1;
  undefined4 uVar2;
  code *in_lr;
  undefined1 auStack_10 [2];
  undefined1 uStack_e;
  undefined1 auStack_c [8];
  code *UNRECOVERED_JUMPTABLE;
  
  if (!((*(byte *)(data_0010F1E8 + 0x14) & 1) == 0)) {
      return 0;
  }
    UNRECOVERED_JUMPTABLE = in_lr;
    iVar1 = sub_main_00118D0C(auStack_c);
    if ((iVar1 < 0) && (iVar1 < 0)) {
      sub_main_00125140(iVar1,0x10f1b8);
    }
    iVar1 = sub_main_00124A10(auStack_10,4,0x130000);
    if (iVar1 < 0) {
      sub_main_00125140(iVar1,0x10f1d4);
    }
    sub_main_00118C74(auStack_c[0]);
                    /* WARNING: Could not recover jumptable at 0x0010f1ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)(uStack_e);
    return uVar2;
  return 0;
}

