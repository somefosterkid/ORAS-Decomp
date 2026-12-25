//! 0x001495DC sub_main_001495DC
#include "types.h"
extern int *data_0062AC28;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001608E0Pv(...);
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_001608C0(void *, undefined4 *);
extern "C" void sub_main_0016540C(void);
extern "C" void sub_main_001659DC(void);
extern int data_0068D598;
extern int data_0062AC40;
extern u32 * data_0062AC44;
extern int data_0068D5F8;
extern int data_0068D600;
extern int data_0068D604;
extern int data_0068D605;
extern int data_0068D606;
static undefined4 sub_main_001495DC_body(s32 k0) {
  undefined4 *puVar1;
  undefined4 uVar2;
  u8 xo_r1;
  
  if (data_0068D598 == '\0') {
    uVar2 = 0xc8a073f8;
  }
  else {
    sub_main_0016540C();
    sub_main_001659DC();
    (**(code **)*data_0062AC28)(data_0062AC28);
    puVar1 = (undefined4 *)(data_0062AC28);
    sub_main_00160294(0x68d5f0);
    sub_main_001608C0((void *)0x68d598,puVar1);
    _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d5f0);
    data_0062AC28 = (int *)((undefined4 *)0x0);
    data_0068D600 = k0;
    data_0068D604 = (undefined1)xo_r1;
    data_0068D605 = (undefined1)((uint)xo_r1 >> 8);
    data_0068D606 = (undefined1)((uint)xo_r1 >> 0x10);
    data_0068D5F8 = 0xffffffff;
    _Z12sub_001608E0Pv((void *)0x68d598);
    if (data_0062AC40 != 0) {
      (**(code **)(*data_0062AC44 + 4))(data_0062AC44);
      data_0062AC40 = k0;
      data_0062AC44 = (u32 *)((int *)0x0);
    }
    uVar2 = k0;
    data_0068D598 = '\0';
  }
  return uVar2;
}

extern "C" undefined4 sub_main_001495DC(void) {
    return sub_main_001495DC_body(0);
}

