//! 0x0042FA04 sub_main_0042FA04
// fuzzy twin of 0x0042F978 sub_main_0042F978 (tools/g6/fuzzytwin.py, similarity 0.857)
#include "types.h"
#include "armintr.h"
extern int data_0062F7F8;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void _ZdlPv(undefined4 *);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" int sub_main_00145C20(s32);
extern "C" void sub_main_00160294(undefined4 *);
extern int data_005DFF0C;
extern "C" void sub_main_0042FA04(undefined4 *param_1)
{
  *(int * *)param_1 = &data_005DFF0C;
  sub_main_00160294(param_1 + 0x86);
  param_1[0x85] = 0;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 0x86);
  sub_main_00145C20(0);
  if (param_1[0x81] != 0) {
    armintr_svc35();
    param_1[0x81] = 0;
  }
  param_1[0x88] = 0xffffffff;
  if (data_0062F7F8 == 0) {
    sub_main_0011F074(0, 0x3C, 0);
  }
  _ZdlPv(param_1);
  data_0062F7F8 = 0;
  return;
}