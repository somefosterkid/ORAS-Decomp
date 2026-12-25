//! 0x0014A450 sub_main_0014A450
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_001367C0(void);
extern "C" void sub_main_00160294(u8 *);
extern "C" void sub_main_00167054(void);
extern "C" void sub_main_0016711C(void);
extern "C" undefined4 sub_main_00167314(void);
extern "C" undefined4 sub_main_00174D58(...);
//! 0x0014A450 sub_main_0014A450
extern "C" void sub_main_0014A450(u8 *param_1)
{
  u8 cVar1;
  
  cVar1 = *(char *)(param_1 + 0x14);
  while( true ) {
    if (cVar1 != '\0') {
      return;
    }
    sub_main_00174D58(0);
    sub_main_0016711C();
    { u8 *sb0 = param_1 + 0x8; if (*(char *)(sb0 + 0xC) != '\0') break;
    sub_main_00160294(param_1 + 8);
    sub_main_00174D58();
    sub_main_00167054();
    _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 8);
    sub_main_00167314();
    sub_main_001367C0();
    cVar1 = *(char *)(sb0 + 0xC); }
  }
  return;
}

