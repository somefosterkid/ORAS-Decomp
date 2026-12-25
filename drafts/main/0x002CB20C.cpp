//! 0x002CB20C sub_main_002CB20C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_0011A198(...);
extern "C" int sub_main_002C94A0(...);
extern "C" void sub_main_00160294(...);
extern "C" void sub_main_002C8510(...);
extern "C" int sub_main_002CAD0C(...);
extern int data_002CB0E8;
extern int data_002CB0EC;
extern "C" int sub_main_002CB20C(u8 *param_1,undefined4 *param_2)
{
  undefined4 *param_2_c = param_2;
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 auStack_18 [2];
  
  sub_main_00160294(param_1 + 8);
  if (*(char *)(param_1 + 4) == '\0') {
    iVar1 = data_002CB0EC;
    if (*(int *)(param_1 + 0x14) == 0) {
      uStack_20 = 0;
      iVar1 = sub_main_002C94A0(&uStack_1c);
      if (iVar1 < 0) {
        iVar1 = sub_main_0011A198(auStack_18);
        if (iVar1 < 0) goto LAB_002cb0d0;
        iVar1 = sub_main_002CAD0C(auStack_18[0],&uStack_20);
      }
      else {
        iVar1 = sub_main_002C94A0(uStack_1c,&uStack_20);
      }
      if (0 <= iVar1) {
        *param_2_c = uStack_20;
        *(undefined4 **)(param_1 + 0x14) = param_2_c;
      }
    }
  }
  else {
    sub_main_002C8510(param_1 + 0x1c, 0);
    iVar1 = data_002CB0E8;
  }
LAB_002cb0d0:
  _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 8);
  return iVar1;
}

