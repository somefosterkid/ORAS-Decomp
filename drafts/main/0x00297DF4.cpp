//! 0x00297DF4 sub_main_00297DF4
// fuzzy twin of 0x00279FC8 sub_main_00279FC8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x002899C4 sub_main_002899C4 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x0028F808 sub_main_0028F808 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x002710AC sub_main_002710AC (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x002949D8 sub_main_002949D8 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: O2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00173464(...);
extern "C" undefined4 sub_main_002AECD4(...);
extern "C" uint sub_main_002AEDF0(int);
extern int data_00294A54;
extern u8 data_00617C90[];
extern "C" void sub_main_00297DF4(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
  uint uVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = sub_main_002AEDF0(param_2);
  uVar1 = uVar1 & 0x7fff;
  if ((uVar1 == 0) || (1 < uVar1)) {
    undefined4 auStack_14 [2];
    undefined1 auStack_20 [12];
    auStack_14[0] = data_00294A54;
    puVar2 = (undefined4 *)sub_main_00173464(auStack_20,auStack_14);
    sub_main_002AECD4(*puVar2,puVar2[1],puVar2[2]);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(data_00617C90 + uVar1 * 4 + -4);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not emulate address calculation at 0x00294848 */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_2,param_3);
      return;
    }
  }
  return;
}