//! 0x004DC110 sub_main_004DC110
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined2 sub_main_004DC110(Unk_main_vtable_005DF560 *param_1)
{
  ushort sVar1;
  undefined2 uVar2;
  
  sVar1 = *(short *)(param_1->unk_8 + 0xc);
  if (sVar1 == 2 || sVar1 == 0x14) {
    uVar2 = 1;
  }
  else {
    switch(sVar1) {
    case 1:
    case 3:
    case 6:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x15:
      uVar2 = *(undefined2 *)(param_1->unk_28 + 0x24);
      break;
    default:
      return 0;
    }
  }
  return uVar2;
}

