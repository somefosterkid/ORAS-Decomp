//@flags: O1
//! 0x002BB5DC sub_main_002BB5DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_002C4E14(...);
extern "C" undefined8 sub_main_002BB5DC(u8 *param_1,u8 *param_2,undefined4 param_3,uint param_4,uint param_5, undefined4 param_6)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 uVar6;
  
  piVar2 = ((int *)0xE1C400B4U);
  if (*(char *)(param_2 + 0xe) != '\0') {
    if (param_4 <= ((int)0xE1DD00B8)) {
      uVar6 = sub_main_002C4E14(param_2 + 4,param_3,param_4,param_5,
                                *(ushort *)(param_2 + 0xc) & 0xff,param_6);
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar3 = (uint)uVar6;
      if (((int)uVar3 < 0) && (uVar3 != ((int)0xE24DD00C))) {
        uVar1 = ((uint)0xE1A07000);
        if (uVar3 != ((uint)0xE1A07000)) {
          uVar1 = ((uint)0xE1A00001);
        }
        if (uVar3 == ((uint)0xE1A07000) || uVar3 == uVar1) {
          if (*piVar2 != 0) {
            uVar4 = 2;
          }
          return ((ulonglong)(uVar4) << 32 | (ulonglong)(u32)(((int)0xE1A00000)));
        }
        if ((uVar3 >> 0x1b == 0x1b) && ((uVar3 & 0x3fc00) == 0x6c00)) {
          uVar1 = (uVar3 & 0x7e00000) >> 0x15;
          bVar5 = uVar1 == 5;
          if (bVar5) {
            uVar1 = uVar3 & 0x3ff;
          }
          if (bVar5 && uVar1 == 6) { if (*piVar2 != 0) { uVar4 = 2; } return ((ulonglong)(uVar4) << 32 | (ulonglong)(u32)(((int)0xE1A00000))); }
        }
        if ((*(ushort *)(param_1 + 4) == param_5) && (*piVar2 != 0)) {
          uVar4 = 2;
        }
      }
      return ((ulonglong)(uVar4) << 32 | (ulonglong)(u32)(uVar3));
    }
    if (*((int *)0xE1C400B4U) != 0) {
      param_6 = 4;
    }
  }
  return ((ulonglong)(param_6) << 32 | (ulonglong)(u32)(((int)0x1A000009)));
}

