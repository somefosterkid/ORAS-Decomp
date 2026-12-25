//! 0x002DDF14 sub_main_002DDF14
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00146078(void);
extern "C" int sub_main_002DE9C0(int *, int, int, int, int, int);
extern "C" void sub_main_002DDF14(s32 unused, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iStack_10;
  
  iStack_10 = 0;
  iVar1 = sub_main_002DE9C0(&iStack_10,0xffff8001,param_2,param_3,param_4,param_5);
  if (iVar1 < 0) {
    sub_main_00146078();
  }
  if (*param_1 != 0) {
    armintr_svc35();
    *param_1 = 0;
  }
  *param_1 = iStack_10;
  return;
}

