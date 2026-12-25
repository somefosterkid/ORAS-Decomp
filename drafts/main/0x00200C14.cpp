//! 0x00200C14 sub_main_00200C14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_00124A10(...);
extern "C" void sub_main_00125140(...);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_001F4C08(...);
extern "C" bool sub_main_00200C14(int in_r0, int in_r1, int in_r2, uint in_r3)
{
  ushort uVar1;
  uint iVar2;

  uint uStack_10;
  
  uStack_10 = in_r3;
  iVar2 = sub_main_00124A10(&uStack_10,4,0xd0000);
  if (iVar2 < 0) {
    sub_main_00125140(iVar2,0x200a44);
  }
  sub_main_00160294(((int)0xE3500000));
  iVar2 = sub_main_001F4C08(((int)0xA000002));
  if (-1 < iVar2) {
    uVar1 = *(ushort *)(((int)0xE5902000) + 0x2c);
    _ZN2nn3nex14RecursiveMutex6UnlockEv(((int)0xE3500000));
    return (uint)uVar1 <= (uStack_10 & 0xffff);
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(((int)0xE3500000));
  return false;
}

