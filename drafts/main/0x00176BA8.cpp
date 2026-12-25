//! 0x00176BA8 sub_main_00176BA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(int param_1);
extern "C" int sub_main_001753A4(void);
//! 0x00176BA8 sub_main_00176BA8
extern "C" int sub_main_00176BA8(u8 *param_1)
{
  u8* param_1_c44 = param_1;
  u8 * param_1_c44_t13 = param_1_c44;
  u8*param_1_c = param_1_c44_t13;
  u8* param_1_c49 = param_1_c;
  int *piVar1;
  int *piVar3;
  s8 iVar2;
  int iVar4;
  
  iVar2 = sub_main_001753A4();
  sub_main_00160294(iVar2 + 0x1c4);
  piVar3 = *(int **)(param_1 + 8);
  iVar2 = 0;
  if (piVar3 != (int *)(param_1_c49 + 8)) {
    do {
      piVar1 = piVar3 + -0x14;
      piVar3 = (int *)*piVar3;
      int * piVar1_t31 = piVar1;
      iVar2 = iVar2 + *piVar1_t31;
    } while (piVar3 != (int *)(8 + param_1_c49));
  }
  iVar4 = sub_main_001753A4();
  _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar4 + 0x1c4);
  return iVar2;
}

