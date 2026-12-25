//! 0x001248CC sub_main_001248CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133478(...);
extern u32 *data_0061E470;
extern u8 data_005B97A8[];
extern undefined1 data_0062B55C[];
extern u32 data_0062C490[];
extern "C" int sub_main_001248CC(void)
{
  undefined1 *puVar1;
  uint iVar2;
  
  puVar1 = data_0062B55C;
  if (*(int *)(data_0062B55C + 4) == 0) {
    iVar2 = sub_main_00133478(data_0062C490,*(undefined4 *)(data_005B97A8 + 4));
    if (iVar2 < 0) {
      if (iVar2 == ((int)0xD92103FB)) {
        return iVar2;
      }
    }
    else {
      *puVar1 = 1;
      *data_0061E470 = *data_0062C490;
    }
  }
  *(int *)(puVar1 + 4) = *(int *)(puVar1 + 4) + 1;
  return 0;
}

