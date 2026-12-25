//! 0x002C35F0 sub_main_002C35F0
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" undefined8 sub_main_00146078(void);
extern "C" void sub_main_00160294(void);
extern int data_0062AC4C;
extern int data_0062AC50;
extern "C" int sub_main_002C35F0(void)
{
  int iVar1;
  
  sub_main_00160294();
  iVar1 = data_0062AC50;
  if (data_0062AC4C < 2) {
    armintr_svc35();
    if (data_0062AC50 >= 0) {
      data_0062AC4C = data_0062AC4C + -1;
    }
    if (data_0062AC50 < 0) {
      sub_main_00146078();
    }
    if (iVar1 >= 0) {
      data_0062AC50 = 0;
    }
  }
  else {
    data_0062AC4C = data_0062AC4C + -1;
    iVar1 = 0x82067f0;
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d608);
  return iVar1;
}

