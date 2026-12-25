//@flags: fpregO2
//! 0x0021A484 sub_main_0021A484
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" int sub_main_00171F48(...);
extern "C" void sub_main_00203AA0(...);
extern "C" void sub_main_0055CF58(...);
extern "C" bool sub_main_0021A484(s32 unused, u8 *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iStack_28;
  undefined1 auStack_24 [4];
  uint uStack_20[2];
  int iStack_1c;
  uint uStack_20_s;
  
  sub_main_00203AA0(&uStack_20[0]);
  iVar2 = ((int)0xE3A01000);
  iVar1 = sub_main_00171F48();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar2 + 8) + iVar1 * 0xd8;
  } else {
    iVar2 = iVar2 + 0x10;
  }
  uVar4 = ((uint)0xE58D0080) - *(int *)(iVar2 + 0x74);
  if ((int)uVar4 < 0) {
    uVar4 = 0;
  }
  { u8 *sb0 = param_1 + 0x4; iStack_28 = *(int *)(*(int *)(sb0 + 0x10) + 8);
  while (iStack_28 != *(int *)(sb0 + 0x10)) {
    if (!((int)uVar4 < 0)) {
      uVar3 = iStack_1c + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_20_s,uVar4);
    } else {
      uVar3 = iStack_1c - (((int)-uVar4 >> 0x1f) + (uint)(uStack_20[0] < -uVar4));
    }
    iVar2 = *(int *)(iStack_28 + 0xc);
    if (!(uVar3 < *(uint *)(iStack_28 + 0x2c) ||
        *(uint *)(iStack_28 + 0x2c) - uVar3 <
        (uint)(uStack_20[0] + uVar4 <= *(uint *)(iStack_28 + 0x28)))) {
      if (iVar2 != 0) {
        do {
          iVar1 = iVar2;
          iVar2 = *(int *)(iVar1 + 8);
        } while (*(int *)(iVar1 + 8) != 0);
      } else {
        iVar2 = *(int *)(iStack_28 + 4);
        iVar1 = iStack_28;
        if (iStack_28 == *(int *)(iVar2 + 0xc)) {
          do {
            iVar1 = iVar2;
            iVar2 = *(int *)(iVar1 + 4);
          } while (iVar1 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar1 + 0xc) != iVar2) {
          iVar1 = iVar2;
        }
      }
      sub_main_0055CF58(auStack_24,param_1 + 4,&iStack_28);
      iStack_28 = iVar1;
    } else {
      if (iVar2 != 0) {
        do {
          iStack_28 = iVar2;
          iVar2 = *(int *)(iStack_28 + 8);
        } while (*(int *)(iStack_28 + 8) != 0);
      } else {
        iVar2 = *(int *)(iStack_28 + 4);
        if (iStack_28 == *(int *)(iVar2 + 0xc)) {
          do {
            iStack_28 = iVar2;
            iVar2 = *(int *)(iStack_28 + 4);
          } while (iStack_28 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iStack_28 + 0xc) != iVar2) {
          iStack_28 = iVar2;
        }
      }
    }
  }
  return *(int *)(sb0 + 0x14) != 0; }
}

