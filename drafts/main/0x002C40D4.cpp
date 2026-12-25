//! 0x002C40D4 sub_main_002C40D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(int param_1);
extern int data_0066E880;
extern int data_006172A8;
extern undefined4 data_002C3FC4;
extern undefined4 data_002C3FC8;
extern "C" undefined4 sub_main_002C40D4(s32 unused, undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  sub_main_00160294(data_0066E880);
  iVar1 = data_0066E880;
  uVar4 = data_002C3FC8;
  uVar3 = data_002C3FC4;
  iVar2 = data_006172A8;
  if (*(char *)(data_006172A8 + 1) == '\0') {
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar1);
    return uVar3;
  }
  iVar5 = 0;
  do {
    iVar6 = iVar1 + 0xc + iVar5 * 0xc;
    if (*(int *)(iVar6 + 4) == 0) break;
    if (*(int *)(iVar6 + 0x10) == 0) {
      iVar5 = iVar5 + 1;
      break;
    }
    iVar5 = iVar5 + 2;
  } while (iVar5 < 0x10);
  if ((iVar5 < 0x10) && (*(uint *)(data_006172A8 + 4) < 0xfffffff)) {
    *(int *)(data_006172A8 + 4) = *(int *)(data_006172A8 + 4) + 1;
    *(undefined4 *)(iVar1 + 0xc + iVar5 * 0xc + 4) = *(undefined4 *)(iVar2 + 4);
    *param_1 = *(undefined4 *)(iVar2 + 4);
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar1);
    return 0;
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar1);
  return uVar4;
}

