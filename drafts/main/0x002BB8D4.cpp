//! 0x002BB8D4 sub_main_002BB8D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int *data_0062B4CC;
extern "C" uint sub_main_002C3BD0(...);
extern "C" undefined8 sub_main_002BB8D4(undefined4 param_1,u8 *param_2,undefined4 param_3,int *param_4,undefined4 param_5, int *param_6,undefined4 param_7)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  int aiStack_18 [2];
  
  uVar2 = ((uint)0xE0E14826);
  piVar3 = param_6;
  if (*(char *)(param_2 + 0xe) == '\0') goto LAB_002bb7dc;
  aiStack_18[0] = 0;
  uVar2 = sub_main_002C3BD0(param_2 + 8,param_3,aiStack_18,param_5,param_6,param_7);
  if (-1 < (int)uVar2) {
    if (aiStack_18[0] == 0) {
      *param_4 = 0;
      uVar2 = ((uint)0xD0814866);
    }
    else {
      *param_4 = aiStack_18[0];
    }
    return ((ulonglong)(aiStack_18[0]) << 32 | (ulonglong)(u32)(uVar2));
  }
  uVar1 = ((uint)0xC8A113EA);
  if (uVar2 != ((uint)0xC8A113EA)) {
    uVar1 = ((uint)0xE0A113F8);
  }
  piVar3 = data_0062B4CC;
  if (uVar2 == ((uint)0xC8A113EA) || uVar2 == uVar1) {
LAB_002bb7e4:
    uVar2 = ((uint)0xD0A14867);
    if (*data_0062B4CC != 0) {
      piVar3 = (int *)0x2;
    }
  }
  else {
    if ((uVar2 >> 0x1b == 0x1b) && ((uVar2 & 0x3fc00) == 0x6c00)) {
      uVar1 = (uVar2 & 0x7e00000) >> 0x15;
      bVar4 = uVar1 == 5;
      if (bVar4) {
        uVar1 = uVar2 & 0x3ff;
      }
      if (bVar4 && uVar1 == 6) goto LAB_002bb7e4;
    }
    if ((uVar2 == ((int)0xE10113EA)) && (uVar2 = ((uint)0xD0A14867), *data_0062B4CC != 0)) {
      piVar3 = (int *)0x2;
    }
  }
LAB_002bb7dc:
  return ((ulonglong)(piVar3) << 32 | (ulonglong)(u32)(uVar2));
}

