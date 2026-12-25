//@flags: O2
//! 0x00228144 sub_main_00228144
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003031FE(...);
extern int data_006124E0;
extern int data_00669D80;
extern undefined4 * data_00612694;
extern int data_005DA8C4;
extern "C" undefined4 * sub_main_00228144(void)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (((*(uint *)(data_006124E0 + 0x1b4) & 1) == 0) &&
     (iVar2 = sub_main_003031FE(data_00669D80), puVar1 = data_00612694, iVar2 != 0)) {
    *data_00612694 = data_005DA8C4;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
  }
  return data_00612694;
}

