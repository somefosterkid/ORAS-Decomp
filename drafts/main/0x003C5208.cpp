//@flags: fpreg
//! 0x003C5208 sub_main_003C5208
#include "types.h"
#include "Unk_main_vtable_005DB6D4.h"
#include "Unk_main_vtable_005DDC08.h"
extern "C" int sub_0017A868(Unk_main_vtable_005DB6D4 *, int, int *);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _Z12sub_001235A8jPv(...);
//! 0x003C5208 sub_main_003C5208
extern "C" int * sub_main_003C5208(undefined4 *param_1,undefined4 param_2,int param_3)
{
  
  int * piVar1 = (int *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x2c,(int *)*param_1);
  
  int *piVar1_c;
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1_c[1] = 0;
    piVar1_c[9] = (int)param_1;
    piVar1_c[10] = param_3;
  }
  { Unk_main_vtable_005DB6D4 * ld0 = (Unk_main_vtable_005DB6D4 *)(2 + param_1); int* a_3 = piVar1_c; sub_0017A868(ld0,(int)(3 + param_1),a_3);
   }return piVar1_c;
}

