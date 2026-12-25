//! 0x001677B8 sub_main_001677B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003031FE(...);
extern "C" int sub_main_00302F52(...);
extern u32 data_0062B32C[];
extern undefined4 data_0068F3AC[];
//! 0x001677B8 sub_main_001677B8
extern "C" undefined4 * sub_main_001677B8(void)
{
  undefined4 *puVar1;
  s8 iVar2;
  undefined4 *puVar3;
  
  if (((*data_0062B32C & 1) == 0) &&
     (iVar2 = sub_main_003031FE(data_0062B32C), puVar1 = data_0068F3AC, iVar2 != 0)) {
    puVar3 = data_0068F3AC + 2;
    *data_0068F3AC = 0;
    puVar1[1] = 0;
    ((undefined4 * *)puVar1)[2] = puVar3;
    ((undefined4 * *)puVar1)[3] = puVar3;
    *(undefined1 *)(puVar1 + 4) = 0;
    puVar1[5] = 0;
  }
  return data_0068F3AC;
}

