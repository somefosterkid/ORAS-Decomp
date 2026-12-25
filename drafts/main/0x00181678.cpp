//@flags: fpreg
//! 0x00181678 sub_main_00181678
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017040C(int);
extern "C" int sub_main_00187F1C(int, int);
extern "C" int sub_main_00187F5C(int);
extern "C" undefined4 sub_main_00181678(int param_1, undefined4 param_2, uint param_3, uint param_4, int param_5, undefined1 param_6, undefined1 param_7, undefined4 param_8, undefined4 param_9, undefined1 param_10, undefined1 *param_11, float in_s0)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;

  if (8 < param_3) {
    param_3 = 8;
  }
  *(uint *)(param_1 + 0xfc) = param_3;
  *(undefined1 *)(param_1 + 0xe8) = param_6;
  *(undefined1 *)(param_1 + 0xe9) = param_7;
  *(undefined4 *)(param_1 + 0xec) = param_8;
  *(undefined4 *)(param_1 + 0xf0) = param_9;
  *(undefined4 *)(param_1 + 0xf4) = in_s0;
  *(undefined1 *)(param_1 + 0xf8) = param_10;
  *(undefined1 *)(param_1 + 0xf9) = *param_11;
  *(undefined1 *)(param_1 + 0xfa) = param_11[1];
  uVar1 = 0;
  for (; param_4 != 0; param_4 = param_4 >> 1) {
    if ((param_4 & 1) != 0) {
      if (4 <= uVar1) break;
      *(undefined1 *)(param_1 + uVar1 * 0x24 + 0x1b04) = 1;
    }
    uVar1 = uVar1 + 1;
  }
  if (4 < uVar1) {
    uVar1 = 4;
  }
  *(uint *)(param_1 + 0x100) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 2;
  }
  else {
    *(undefined4 *)(param_1 + 100) = param_2;
    uVar1 = 0;
    if (*(int *)(param_1 + 0xfc) != 0) {
      do {
        iVar3 = sub_main_00187F5C(*(undefined4 *)(param_1 + 100));
        if (iVar3 == 0) {
          uVar5 = 0;
          if (uVar1 != 0) {
            do {
              iVar3 = param_1 + uVar5 * 0x340;
              sub_main_00187F1C(*(undefined4 *)(param_1 + 100),*(undefined4 *)(iVar3 + 0x104));
              uVar5 = uVar5 + 1;
              *(undefined4 *)(iVar3 + 0x104) = 0;
            } while (uVar5 < uVar1);
          }
          sub_main_0017040C(param_1);
          *(undefined1 *)(param_1 + 0x10) = 1;
          return 1;
        }
        uVar5 = uVar1 + 1;
        *(int *)(param_1 + uVar1 * 0x340 + 0x104) = iVar3;
        uVar1 = uVar5;
      } while (uVar5 < *(uint *)(param_1 + 0xfc));
    }
    uVar1 = 0;
    do {
      puVar4 = (undefined4 *)(uVar1 * 0xd + param_5);
      iVar3 = uVar1 * 0xd + param_1;
      uVar1 = uVar1 + 1;
      CopyBlockTo<u32, 3>((u32 *) &*(undefined4 *)(iVar3 + 0xb4), (const u32 *) &*puVar4);
      *(undefined1 *)(iVar3 + 0xc0) = *(undefined1 *)(puVar4 + 3);
    } while ((s32)uVar1 < (s32)4);
    uVar2 = 0;
    *(undefined1 *)(param_1 + 0x50) = 1;
  }
  return uVar2;
}

