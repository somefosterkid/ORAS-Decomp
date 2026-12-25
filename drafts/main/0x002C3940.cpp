//@flags: O1
//! 0x002C3940 sub_main_002C3940
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00125140(...);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_002C5700(...);
extern u8 data_0066E880[];
extern undefined4 data_002C37BC;
extern u8 data_0066E880[];
extern int data_002C37C8;
#include "Unk_main_vtable_005DAE34.h"
extern u8 data_0066E880[];
extern u8 data_0066E880[];
extern "C" int sub_main_002C3940(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  uint iVar2;
  undefined4 uStack_10;
  
  uVar1 = data_002C37BC;
  uStack_10 = param_4;
  sub_main_00160294(data_002C37BC);
  iVar2 = ((int)data_0066E880);
  if (*(char *)(((int)data_0066E880) + 1) != '\0') {
    uStack_10 = *(undefined4 *)(((int)data_0066E880) + 0xc);
    iVar2 = sub_main_002C5700(&uStack_10,param_1);
    if ((iVar2 == ((int)0xE92D4010)) && (iVar2 < 0)) {
      sub_main_00125140(iVar2,0x2c37a8);
    }
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(uVar1);
  return iVar2;
}

