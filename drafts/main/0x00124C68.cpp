//! 0x00124C68 sub_main_00124C68
#include "types.h"
extern int data_006170E4;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00124D34(int, int);
extern "C" int sub_main_0013352C(...);
extern "C" int sub_main_0013358C(...);
extern int data_006170E5;
extern int data_006170E6;
extern int data_0066E298;
extern int data_006170E8;
extern int data_006170EA;
extern int data_006170EC;
extern int data_006170FC;
extern int data_00617100;
extern "C" void sub_main_00124C68(void)
{
  int iVar1;
  code *pcVar2;
  
  data_006170E4 = 0;
  if (data_006170E6 != '\0') {
    if ((data_006170EC == 0) || (data_006170E5 != '\0')) {
      iVar1 = -0x375f5804;
    }
    else {
      iVar1 = sub_main_0013352C(data_006170EC,data_006170FC,data_00617100,data_006170E8,data_006170EA,
                                0x6170e5);
    }
    if (iVar1 < 0) {
      sub_main_00124D34(iVar1,0x124b2c);
    }
    iVar1 = 0;
    do {
      pcVar2 = *(code **)(iVar1 * 4 + 0x66e240);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 8);
    data_006170E6 = '\0';
    if (data_006170EC != 0) {
      sub_main_0013358C(data_006170EC,(int)data_0066E298);
      return;
    }
  }
  return;
}

