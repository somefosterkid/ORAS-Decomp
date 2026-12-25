//! 0x00110E2C sub_main_00110E2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011BC74(...);
extern "C" int sub_main_0011BD64(...);
extern "C" void sub_main_0011BDC8(...);
extern "C" void sub_main_0011BE18(...);
extern "C" uint * sub_main_0011BE84(...);
extern "C" void sub_main_00139DA4(...);
extern "C" int sub_main_0014E93C(...);
extern u8 data_006173F0[];
extern int data_005A55FC;
extern "C" int sub_main_00110E2C(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)
{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined1 auStack_50 [20];
  int iStack_3c;
  
  sub_main_0011BE18(auStack_50);
  iVar1 = sub_main_0011BC74(auStack_50,param_3);
  iVar2 = ((int)data_006173F0);
  if (iVar1 == 0) {
    do {
      do {
        pcVar3 = *(code **)(iVar2 + 0x6c);
      } while (pcVar3 == (code *)0x0);
      (*pcVar3)(data_005A55FC);
    } while( true );
  }
  iVar1 = sub_main_0014E93C(param_2,iStack_3c + 0xfffU & 0xfffff000,1,0);
  if (iVar1 != 0) {
    iVar2 = sub_main_0011BD64(auStack_50,iVar1,iStack_3c);
    sub_main_0011BDC8(auStack_50);
    if (iVar2 == iStack_3c) {
      *param_4 = iVar2;
    }
    else {
      sub_main_00139DA4(iVar1);
      iVar1 = 0;
      *param_4 = 0;
    }
    sub_main_0011BE84(auStack_50);
    return iVar1;
  }
  do {
    do {
      pcVar3 = *(code **)(iVar2 + 0x6c);
    } while (pcVar3 == (code *)0x0);
    (*pcVar3)(data_005A55FC);
  } while( true );
}

