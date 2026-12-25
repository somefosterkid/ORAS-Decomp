//! DllBattle:0x00069EB8 sub_DllBattle_00069EB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_00069F24(void);
extern "C" void sub_DllBattle_0007132C(...);
extern "C" uint sub_DllBattle_00077DCC(int);
extern "C" void sub_DllBattle_00069EB8(void)
{
  uint uVar1;
  int ua_r4;
  int uStack00000000;
  
  uStack00000000 = 0xffff0000;
  sub_DllBattle_0007132C(*(undefined4 *)(ua_r4 + 0xc),0x6a,0x135);
  uVar1 = sub_DllBattle_00077DCC(*(undefined4 *)(ua_r4 + 4));
  if (uVar1 < 0x96) {
    sub_DllBattle_00069F24();
    return;
  }
  sub_DllBattle_0007132C(*(undefined4 *)(ua_r4 + 0xc),0x69,0xf9,0xffff0000);
  return;
}

