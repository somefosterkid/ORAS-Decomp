//! 0x0053F1F0 sub_main_0053F1F0
// fuzzy twin of 0x0053F168 sub_main_0053F168 (tools/g6/fuzzytwin.py, similarity 0.714)
// fuzzy twin of 0x0053F1F0 sub_main_0053F1F0 (tools/g6/fuzzytwin.py, similarity 0.714)
// fuzzy twin of 0x0053F168 sub_main_0053F1F0 (tools/g6/fuzzytwin.py, similarity 0.714)
// fuzzy twin of 0x0053F1F0 sub_main_0053F1F0 (tools/g6/fuzzytwin.py, similarity 0.714)
// fuzzy twin of 0x0053F168 sub_main_0053F1F0 (tools/g6/fuzzytwin.py, similarity 0.714)
// fuzzy twin of 0x0026F944 sub_main_0026F944 (tools/g6/fuzzytwin.py, similarity 0.256)
// fuzzy twin of 0x0026F978 sub_main_0026F978 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x0026F944 sub_main_0053F1F0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x0026F978 sub_main_0053F1F0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x0026F944 sub_main_0053F1F0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x0026F978 sub_main_0053F1F0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x0043BDFC sub_main_0043BDFC (tools/g6/fuzzytwin.py, similarity 0.462)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0043C4F8(...);
extern "C" void sub_main_0053F1F0(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)
{
  sub_main_0043C4F8(param_1,3,*(undefined1 *)(param_1 + 0xb54),param_2,param_3,param_4,param_5,
                    param_6,param_7,param_8);
  return;
}