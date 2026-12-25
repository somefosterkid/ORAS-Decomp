//@flags: fpreg
//! 0x002B00D4 sub_main_002B00D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00132F60(...);
extern "C" void sub_main_00170414(...);
extern "C" void sub_main_001887F8(...);
extern "C" void sub_main_0030182C(...);
extern u8 data_005D6184[];
extern int data_005DACB4;
extern undefined4 data_005D645C;
extern int data_005DACB4;
extern "C" undefined4 * sub_main_002B00D4(undefined4 *param_1)
{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = data_005DACB4;
  uVar1 = data_005D645C;
  iVar4 = param_1[0xe];
  while (0 < iVar4) {
    iVar3 = 0;
    if (0 < iVar4) {
      do {
        sub_main_00170414(param_1[1]);
        if (*(char *)(param_1 + 0xf) != '\0') {
          sub_main_00132F60(param_1[1]);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar4);
    }
    if (0 < (int)param_1[0xe]) {
      sub_main_001887F8(uVar1);
    }
    iVar4 = param_1[0xe];
  }
  if (param_1[1] != 0) {
    pcVar2 = *(code **)(param_1[1] + -8);
    if (!(pcVar2 == (code *)0x0)) {
      (*pcVar2)();
    }
    else {
      sub_main_0030182C();
    }
  }
  param_1[2] = data_005DACB4;
  param_1[3] = ((int)data_005D6184);
  return param_1;
}

