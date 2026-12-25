//! 0x00433618 sub_main_00433618
// fuzzy twin of 0x003BB364 sub_main_003BB364 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x00433618 sub_main_00433618 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _ZN24Unk_main_vtable_005DE48CD2Ev(...);
extern "C" void _ZdlPv(...);
extern int data_005DFEEC;
extern "C" int * sub_main_0012BCA4(...);
extern "C" int sub_main_003A8174(undefined4 *);
extern int data_005E00DC;
extern "C" void sub_main_00433618(undefined4 *param_1)
{
  
  *param_1 = data_005E00DC;
  if (param_1[4] != 0) {
    armintr_svc35();
    param_1[0x40] = 0;
  }
  _ZN24Unk_main_vtable_005DE48CD2Ev(param_1);
  _ZdlPv();
  return;
}