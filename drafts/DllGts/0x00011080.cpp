//@flags: fpreg
//! DllGts:0x00011080 sub_DllGts_00011080
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000B1C(int, int);
extern "C" int sub_DllGts_00000C64(int);
extern "C" void sub_DllGts_00011080(u8 *param_1,int param_2)
{
  short sVar1;
  longlong lVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  
  sVar1 = *(short *)(param_1 + 0x6c);
  if (*(int *)(param_1 + 0x1354) == 0) {
    *(undefined2 *)(param_1 + 0x72) = 0;
  }
  else {
    *(short *)(param_1 + 0x72) = ((short)*(int *)(param_1 + 0x1354) + -1) * -0x32;
  }
  sVar4 = *(short *)(param_1 + 0x72);
  if (*(short *)(param_1 + 0x70) < sVar4) {
    sVar7 = *(short *)(param_1 + 0x70) + 4;
    *(short *)(param_1 + 0x70) = sVar7;
    if ((s32)sVar4 <= (s32)sVar7) {
      sVar7 = sVar4;
    }
    *(short *)(param_1 + 0x70) = sVar7;
  }
  else {
    *(short *)(param_1 + 0x70) = sVar4;
  }
  if (*(char *)(param_1 + 0x74) != '\0') {
    if (sVar4 == sVar1) {
      *(undefined2 *)(param_1 + 0x6e) = 0;
    }
    uVar3 = *(short *)(param_1 + 0x6e) * 0xd;
    lVar2 = (longlong)(int)uVar3 * -0x77777777 + ((ulonglong)uVar3 << 0x20);
    *(short *)(param_1 + 0x6c) = sVar1 + *(short *)(param_1 + 0x6e);
    sVar4 = (short)(int)(lVar2 >> 0x23) - (short)(lVar2 >> 0x3f);
    *(short *)(param_1 + 0x6e) = sVar4;
    if (sVar4 == 0) {
      *(undefined1 *)(param_1 + 0x74) = 0;
    }
  }
  if (param_2 == 0) {
    iVar5 = sub_DllGts_00000C64(*(undefined4 *)(param_1 + 100));
    if ((iVar5 != 0) && (*(short *)(param_1 + 0x6e) == 0)) {
      sub_DllGts_00000B1C(*(undefined4 *)(param_1 + 100),3);
    }
    sVar4 = *(short *)(param_1 + 0x6e);
    if (sVar4 < 0) {
      sVar4 = -sVar4;
    }
    if (sVar4 < 5) {
      *(undefined2 *)(param_1 + 0x6e) = 0;
      *(undefined1 *)(param_1 + 0x74) = 0;
      iVar5 = -0x19;
      iVar6 = (int)*(short *)(param_1 + 0x6c) % 0x32;
      if (iVar6 < 0) {
        iVar5 = -iVar6;
      }
      if (0 < iVar6) {
        iVar5 = iVar6;
      }
      if (iVar6 != 0) {
        if ((short)iVar5 < 0x1a) {
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if ((short)iVar6 < 4) {
            sVar4 = 1;
          }
          else {
            sVar4 = 4;
          }
        }
        else {
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if ((short)iVar6 < 4) {
            sVar4 = 1;
          }
          else {
            sVar4 = 4;
          }
          sVar4 = -sVar4;
        }
        *(short *)(param_1 + 0x6c) = *(short *)(param_1 + 0x6c) + sVar4;
      }
    }
  }
  sVar4 = *(short *)(param_1 + 0x6c);
  if (sVar4 < 0) {
    if (sVar4 <= *(short *)(param_1 + 0x70)) {
      sVar4 = *(short *)(param_1 + 0x70);
    }
  }
  else {
    sVar4 = 0;
  }
  *(short *)(param_1 + 0x6c) = sVar4;
  *(bool *)(param_1 + 0x75) = sVar4 == sVar1;
  return;
}

