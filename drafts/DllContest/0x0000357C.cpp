//@flags: O2
//! DllContest:0x0000357C sub_DllContest_0000357C
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_DllContest_0000B4D8(Unk_DllContestVtable_000150D0 *);
extern "C" void sub_DllContest_0000357C(void)
{
  bool bVar1;
  int ua_r4;
  Unk_DllContestVtable_000150D0 *ua_r7;
  
  bVar1 = sub_DllContest_0000B4D8(ua_r7);
  if (!bVar1) {
    return;
  }
  *(undefined4 *)(ua_r4 + 8) = 0x2e;
  return;
}

