//! 0x0017E9BC sub_main_0017E9BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160294(u8 *);
extern int data_006124E4;
extern int data_006124E0;
extern "C" void sub_main_0017E9BC(u8 *param_1)
{
  { u8 *sb0 = param_1 + 0x8; if (((*(char *)(sb0 + 0x24) == '\x02') ||
      (((*(char *)(sb0 + 0x24) == '\x01' && (*(uint *)(sb0 + 0x28) != 0)) &&
       ((*(uint *)(sb0 + 0x28) & ~data_006124E0) == 0)))) && (data_006124E4 == '\0')) {
    sub_main_00160294(param_1 + 8);
    return;
  } }
  return;
}

