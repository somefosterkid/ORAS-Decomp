//@flags: O2
//! 0x001534C4 sub_main_001534C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_0061E3DC[];
extern undefined4 data_00616D80[];
extern "C" void sub_main_001534C4(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  puVar1 = data_00616D80;
  if (param_1 != 0) {
    piVar4 = (int *)*data_0061E3DC;
    for (iVar2 = *piVar4; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x24)) {
      iVar3 = 0;
      do {
        puVar5 = (undefined4 *)(iVar2 + iVar3 * 0x10);
        if (puVar5[3] == param_1) {
          if (piVar4[2] == iVar2) {
            *(uint *)*puVar1 = *(uint *)*puVar1 | 1;
          }
          puVar5[3] = 0;
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 2);
    }
    return;
  }
  return;
}

