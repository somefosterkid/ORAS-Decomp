//@flags: O1
//! 0x0016B1A8 sub_main_0016B1A8
#include "types.h"
#include "Unk_TagOffsetPair.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void * sub_main_0017CE40(...);
extern "C" int sub_main_0016B1A8(undefined4 *param_1,uint param_2)
{
  void *pvVar1;
  uint uVar2;
  
  if ((*(char *)(param_1 + 3) != '\0') && (param_2 < *(uint *)param_1[1])) {
    if (param_1[2] == 0) {
      uVar2 = ((uint *)param_1[1])[param_2 * 3 + 2];
      pvVar1 = sub_main_0017CE40((Unk_TagOffsetPair *)*param_1);
      return (int)pvVar1 + uVar2 + 8;
    }
    return *(int *)(param_1[2] + param_2 * 4);
  }
  return 0;
}

