//@flags: fpregO2
//! 0x003720D0 sub_main_003720D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00138A18(int, int);
extern "C" int sub_main_00138E34(int *, int, int, int, int, int, int, int, int);
extern "C" void sub_main_0013927C(int *, int, int, int, int, int, int, int);
static inline void TwinHeld(int * param_1, undefined4 param_4, undefined4 param_6, undefined4 param_7, undefined4 param_10, undefined4 param_12, int iVar1, int kHeld)
{
  if (iVar1 != kHeld) {
    sub_main_0013927C(param_1,iVar1,param_4,param_6,0,param_7,param_10,param_12);
      sub_main_00138A18(*(undefined4 *)(*param_1 + 0x14),iVar1);
  }
}

//! 0x003720D0 sub_main_003720D0
extern "C" int sub_main_003720D0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8, undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)
{
    int iVar1;
    undefined4 param_11_c = param_11;
    { int rc = sub_main_00138E34(param_1,param_2,param_5,param_6,param_5,param_8,param_9,param_11_c, param_12); iVar1 = rc; }
    TwinHeld(param_1, param_4, param_6, param_7, param_10, param_12, iVar1, 0);
    return iVar1;
}

