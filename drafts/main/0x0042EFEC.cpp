//! 0x0042EFEC sub_main_0042EFEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _ZN24Unk_main_vtable_005DE48CD2Ev(...);
extern "C" int _ZdaPv(...);
extern "C" int sub_main_002C7D44(int);
extern "C" int sub_main_002C8A64(undefined4 *);
extern int data_005DFCBC;
extern "C" void sub_main_0042EFEC(undefined4 *param_1)
{
  int iVar1;
  
  *(int * *)param_1 = &data_005DFCBC;
  if (param_1[10] != 0) {
    _ZdaPv(param_1[10]);
    param_1[10] = 0;
  }
  iVar1 = sub_main_002C8A64(param_1 + 0x208);
  iVar1 = sub_main_002C7D44(iVar1 + -0x7d8);
  _ZN24Unk_main_vtable_005DE48CD2Ev(iVar1 + -0x48);
  return;
}

