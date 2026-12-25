//@flags: O1
//! 0x002C41BC sub_main_002C41BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00125140(undefined4 param_1, undefined4 param_2, s32);
extern "C" void sub_main_00160294(int param_1);
extern "C" int sub_main_002C582C(uint *param_1, s32);
extern undefined4 data_0066E880;
extern int data_006172A8;
extern "C" int sub_main_002C41BC(s32 unused, int in_r0, int in_r1, int in_r2, undefined4 in_r3)
{
  undefined4 uVar1;
  uint iVar2;

  undefined4 uStack_10;
  
  uVar1 = data_0066E880;
  uStack_10 = in_r3;
  sub_main_00160294(data_0066E880);
  iVar2 = data_006172A8;
  if (*(char *)(((int)&data_006172A8) + 1) != '\0') {
    uStack_10 = *(undefined4 *)(((int)&data_006172A8) + 0xc);
    iVar2 = sub_main_002C582C(&uStack_10, 0);
    if ((iVar2 == ((int)0xC920181A)) && (iVar2 < 0)) {
      sub_main_00125140(iVar2,0x2c401c, 0);
    }
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(uVar1);
  return iVar2;
}

