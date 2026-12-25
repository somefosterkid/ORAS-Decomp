//! 0x002C37FC sub_main_002C37FC
// fuzzy twin of 0x003BB24C sub_main_003BB24C (tools/g6/fuzzytwin.py, similarity 0.933)
// fuzzy twin of 0x001FC3A0 sub_main_001FC3A0 (tools/g6/fuzzytwin.py, similarity 0.462)
#include "types.h"
#include "armintr.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void _ZdlPv(u8 *);
extern "C" int * sub_main_0012BCA4(...);
extern "C" int sub_main_003BD3B0(undefined4 *);
extern int data_003BB28C;
extern int data_002C3834;
extern "C" int * sub_main_002C37FC(int *param_1)
{
  
  *param_1 = data_002C3834;
  if (param_1[5] != 0) {
    armintr_svc35();
    *param_1 = 0;
  }
  return param_1;
}