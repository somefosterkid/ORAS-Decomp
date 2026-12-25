//@flags: fpregO2
//! 0x003BB3A8 sub_main_003BB3A8
// fuzzy twin of 0x001FC3A0 sub_main_001FC3A0 (tools/g6/fuzzytwin.py, similarity 0.522)
#include "types.h"
#include "armintr.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int * _ZN24Unk_main_vtable_005DE48CD2Ev(int *param_1);
extern int data_005DEBD8;
extern "C" void sub_main_003BADB8(int param_1, undefined4 *);
extern int data_003BB3DC;
extern int data_003BD3F0;
extern int * data_003BD3F4;
extern "C" int * sub_main_003BB3A8(int *param_1)
{
  *(int * *)param_1 = &data_005DEBD8;
  if (param_1[0x40] != 0) {
    armintr_svc35();
    *param_1 = 0;
  }
  _ZN24Unk_main_vtable_005DE48CD2Ev((int *)param_1);
  return;
}