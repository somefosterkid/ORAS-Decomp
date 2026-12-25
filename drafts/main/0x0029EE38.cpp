//! 0x0029EE38 sub_main_0029EE38
// fuzzy twin of 0x002994D4 sub_main_002994D4 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" void sub_main_00160F18(int param_1);
extern int data_005DA41C;
extern "C" int sub_main_0029EE38(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(int * *)param_1 = &data_005DA41C;
  iVar1 = _ZN21Unk_main_Member18627CD1Ev(param_1 + 10);
  iVar1 = _ZN21Unk_main_Member18627CD1Ev(iVar1 + -8);
  iVar1 = _ZN21Unk_main_Member18627CD1Ev(iVar1 + -8);
  iVar1 = _ZN21Unk_main_Member18627CD1Ev(iVar1 + -8);
  puVar3 = *(undefined4 **)(iVar1 + -8);
  for (puVar2 = *(undefined4 **)(iVar1 + -0xc); puVar2 != puVar3; puVar2 = puVar2 + 2) {
    (**(code **)*puVar2)(puVar2);
  }
  sub_main_00160F18(*(int *)(iVar1 + -0xc));
  return iVar1 + -0x10;
}