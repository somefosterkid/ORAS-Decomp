//! 0x003BD494 sub_main_003BD494
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003B81B8(...);
extern undefined4 data_003BD4E8[];
template <class P> static inline int ihvc_0(P p) { return (**(code **)*p)(p); }
extern "C" void sub_main_003BD494(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = data_003BD4E8;
  puVar2 = (undefined4 *)data_003BD4E8[1];
  if (puVar2 != (undefined4 *)0x0) {
    data_003BD4E8[1] = 0;
    (**(code **)*puVar2)(puVar2);
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      ihvc_0(puVar2);
      sub_main_003B81B8(puVar2);
    }
    *puVar1 = 0;
  }
  return;
}

