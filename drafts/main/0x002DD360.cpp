//! 0x002DD360 sub_main_002DD360
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern "C" uint sub_main_00160640(int, undefined2 *, int, int);
extern "C" int sub_main_0017E458(int, int, int, int);
extern "C" void sub_main_002DD408(int, int);
extern undefined4 data_002DD214;
extern int data_002DD218;
extern "C" undefined4 sub_main_002DD360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = data_002DD214;
  sub_main_00160294(data_002DD214);
  iVar2 = sub_main_0017E458(0, 0, 0, 0);
  if (iVar2 != 0) {
    uStack_40 = 1;
    uStack_3e = 0;
    uStack_38 = param_1;
    uStack_34 = param_2;
    uStack_30 = param_3;
    uStack_2c = param_4;
    sub_main_00160640(3,&uStack_40,0x20, 0);
    iVar2 = data_002DD218;
    *(undefined1 *)(data_002DD218 + 3) = 1;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    sub_main_002DD408(0, 0);
    if (*(short *)(iVar2 + 8) == 0) {
      _ZN2nn3nex14RecursiveMutex6UnlockEv(uVar1);
      return 1;
    }
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(uVar1);
  return 0;
}

