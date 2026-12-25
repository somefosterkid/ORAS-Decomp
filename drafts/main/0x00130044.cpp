//! 0x00130044 sub_main_00130044
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DAC48.h"
extern int data_00617290;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00124460(int);
extern "C" void sub_main_00125140(int, int);
extern "C" int sub_main_00133394(int);
extern "C" int sub_main_00133E70(...);
extern "C" int sub_main_002FF220(...);
extern int data_00130100;
extern "C" void sub_main_00130044(int param_1,int param_2)
{
  int iVar1;
  uint xo_r0;
  uint ua_r4;
  int *ua_r6;
  undefined4 *ua_r7;
  
  if (param_2 == param_1) {
    iVar1 = sub_main_002FF220((Unk_main_vtable_005DAC48 *)&data_00130100);
    sub_main_00133E70((undefined4 *)0x62ac20,(Unk_main_vtable_005DAC48 *)&data_00130100,iVar1,0);
    if (-1 < xo_r0) {
      if (0x7ffffff < ua_r4) {
        ua_r4 = ua_r4 + 0xf86af000;
      }
      iVar1 = sub_main_00133394(*ua_r7);
      if (iVar1 < 0) {
        armintr_svc35();
        if (*ua_r6 < 0) {
          sub_main_00125140(*ua_r6,0x12ff94);
        }
        *ua_r6 = ua_r7[1];
      }
      else {
        data_00617290 = ua_r4;
        sub_main_00124460(0);
      }
    }
  }
  return;
}

