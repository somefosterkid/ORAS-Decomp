//@flags: O2
//! 0x0017D6A0 sub_main_0017D6A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0017D6A0 sub_main_0017D6A0
extern "C" undefined4 sub_main_0017D6A0(u8 *param_1,undefined1 *param_2)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x10) != *(int *)(0xc + param_1)) {
    s8 iVar1_t24 = iVar1;
    u16 iVar1_t6 ;
    iVar1_t6 = iVar1_t24;
    *param_2 = *(undefined1 *)
                (*(int *)(iVar1_t6 + 0x18) + *(int *)(iVar1_t6 + 0xc) + *(int *)(param_1 + 0xc));
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    return 1;
  }
  *(undefined1 *)(param_1 + 4) = 1;
  *param_2 = 0;
  return 0;
}

