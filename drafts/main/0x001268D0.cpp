//! 0x001268D0 sub_main_001268D0
// fuzzy twin of 0x00134304 sub_main_00134304 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001268D0 sub_main_001268D0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x00134304 sub_main_001268D0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001268D0 sub_main_001268D0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x00134304 sub_main_001268D0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001268D0 sub_main_001268D0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x00134304 sub_main_001268D0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001268D0 sub_main_001268D0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x00134304 sub_main_001268D0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001268D0 sub_main_001268D0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x00134304 sub_main_001268D0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001251A8 sub_main_001251A8 (tools/g6/fuzzytwin.py, similarity 0.419)
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0061E450;
extern "C" int sub_main_001268D0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4, undefined4 *param_5,undefined4 *param_6)
{
  int iVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  { int sb0 = iVar2 + 0x80; *(undefined4 *)(sb0 + 0x0) = 0xa0000;
  armintr_svc50();
  iVar1 = data_0061E450;
  if (-1 < data_0061E450) {
    *param_1 = *(undefined4 *)(sb0 + 0xC);
    *param_2 = *(undefined4 *)(sb0 + 0x10);
    *param_3 = *(undefined4 *)(sb0 + 0x14);
    *param_4 = *(undefined4 *)(sb0 + 0x18);
    *param_5 = *(undefined4 *)(sb0 + 0x1C);
    *param_6 = *(undefined4 *)(sb0 + 0x20);
    iVar1 = *(int *)(sb0 + 0x4);
  } }
  return iVar1;
}