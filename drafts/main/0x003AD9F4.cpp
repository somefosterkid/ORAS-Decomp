//! 0x003AD9F4 sub_main_003AD9F4
// fuzzy twin of 0x003AD970 sub_main_003AD970 (tools/g6/fuzzytwin.py, similarity 0.968)
// fuzzy twin of 0x0020784C sub_main_0020784C (tools/g6/fuzzytwin.py, similarity 0.764)
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003A8174(undefined4 *);
extern int data_005DE778;
extern "C" void sub_main_003AD9F4(undefined4 *param_1)
{
  undefined4 *param_1_c = param_1;
  *(int * *)param_1_c = &data_005DE778;
  if (*(char *)(param_1_c + 0x47) != '\0') {
    if (param_1_c[0x46] != 0) {
      armintr_svc35();
      param_1_c[0x46] = 0;
    }
    *(undefined1 *)(param_1_c + 0x47) = 0;
  }
  if (param_1_c[0x46] != 0) {
    armintr_svc35();
    param_1_c[0x46] = 0;
  }
  sub_main_003A8174(param_1_c);
  return;
}