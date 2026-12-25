//@flags: fpreg
//! 0x0010645C sub_main_0010645C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00106FBC(int);
extern "C" int sub_main_00107054(void);
extern "C" int sub_main_00107064(void);
extern "C" int sub_main_001070B8(int);
extern "C" void sub_main_00107724(int, int, int);
extern "C" int sub_main_00107794(int);
extern "C" int sub_main_0010979C(void);
extern "C" undefined4 sub_main_0010EE68(void);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" undefined8 sub_main_00146078(void);
extern undefined4 data_00106530;
extern int data_0011F1B4;
extern int data_0011F1B8;
extern "C" void sub_main_0010645C(void)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = data_00106530;
  iVar2 = sub_main_00107054();
  iVar3 = sub_main_00107064();
  sub_main_0010EE68();
  if ((iVar2 - iVar3) + -0x3938000 < 0) {
    sub_main_0011F074(0, 0, 0);
  }
  iVar2 = sub_main_00106FBC(0xdf0000);
  if (iVar2 < 0) {
    sub_main_00146078();
  }
  iVar2 = sub_main_001070B8(uVar1);
  if (iVar2 < 0) {
    sub_main_00146078();
  }
  iVar2 = sub_main_0010979C();
  { int k0 = 0x8000000; int k1 = 0x230; sub_main_00107724(k0,iVar2 + -0x5ed000,k1);
   }iVar3 = sub_main_00107794(0);
  iVar2 = data_0011F1B4;
  if (iVar3 == 0) {
    do {
      do {
      } while (*(code **)(iVar2 + 0x6c) == (code *)0x0);
      (**(code **)(iVar2 + 0x6c))(&data_0011F1B8);
    } while( true );
  }
  return;
}

