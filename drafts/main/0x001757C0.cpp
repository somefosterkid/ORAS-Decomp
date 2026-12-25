//! 0x001757C0 sub_main_001757C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0017AB38(void);
extern "C" int sub_main_0017B8FC(undefined4 *);
extern undefined4 data_001757F4[];
extern "C" int sub_main_001757C0(undefined4 param_1,undefined4 param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)sub_main_0017AB38();
  *(undefined4 * *)puVar1 = data_001757F4;
  puVar1[0x46] = param_2;
  *(undefined1 *)(puVar1 + 0x47) = 0;
  *(undefined1 *)((int)puVar1 + 0x11d) = 0;
  iVar2 = sub_main_0017B8FC(puVar1 + 0x48);
  return iVar2 + -0x120;
}

