//! 0x0053EFD4 sub_main_0053EFD4
// fuzzy twin of 0x00299468 sub_main_00299468 (tools/g6/fuzzytwin.py, similarity 0.494)
// fuzzy twin of 0x0029EDCC sub_main_0029EDCC (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" void sub_main_00160F18(int param_1);
extern int data_005DA47C;
extern "C" void sub_main_0053EFD4(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(int * *)param_1 = &data_005DA47C;
  puVar1 = _ZN21Unk_main_Member18627CD1Ev((Unk_main_vtable_005DA894 *)(param_1 + 10));
  puVar1 = _ZN21Unk_main_Member18627CD1Ev((Unk_main_vtable_005DA894 *)(puVar1 + -2));
  puVar1 = _ZN21Unk_main_Member18627CD1Ev((Unk_main_vtable_005DA894 *)(puVar1 + -2));
  puVar2 = _ZN21Unk_main_Member18627CD1Ev((Unk_main_vtable_005DA894 *)(puVar1 + -2));
  puVar3 = (undefined4 *)puVar2[-2];
  for (puVar1 = (undefined4 *)puVar2[-3]; puVar1 != puVar3; puVar1 = puVar1 + 2) {
    undefined4 * puVar1_t65 = puVar1;
    (**(code **)*puVar1_t65)(puVar1_t65);
  }
  sub_main_00160F18(puVar2[-3]);
  _ZN24Unk_main_vtable_005D6018dlEPv();
  return;
}