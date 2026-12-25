//! 0x00103780 sub_main_00103780
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdaPv(...);
extern "C" int sub_main_002FE168(void);
extern "C" int sub_main_003031E8(...);
extern u8 data_006AB648[];
extern int data_001037BC;
extern int data_001037D0;
extern int data_001037D8;
extern int data_001037E4;
extern int data_001037FC;
extern "C" void sub_main_00103780(int param_1,int param_2)
{
  int *puVar1;
  
  if (param_2 != 0) {
    sub_main_003031E8(((int)data_006AB648),&data_001037BC,param_2);
    _ZdaPv(param_2);
    do {
      sub_main_002FE168();
LAB_001037b0:
      puVar1 = &data_001037D8;
LAB_001037a4:
      sub_main_003031E8(((int)data_006AB648),&data_001037BC,puVar1);
    } while( true );
  }
  if (param_1 == 0) goto LAB_001037b0;
  if (param_1 != 1) {
    if (param_1 != 2) {
      puVar1 = &data_001037D0;
      goto LAB_001037a4;
    }
    puVar1 = &data_001037FC;
    goto LAB_001037a4;
  }
  puVar1 = &data_001037E4;
  goto LAB_001037a4;
}

