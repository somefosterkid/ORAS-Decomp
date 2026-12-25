//! 0x00168C58 sub_main_00168C58
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00168DCC(int);
extern "C" void sub_main_00168E3C(void);
extern "C" int sub_main_0016BCFC(int, int);
extern "C" int sub_main_00176E84(...);
extern "C" void sub_main_00168C58(undefined4 param_1,Unk_main_vtable_005DE89C *param_2)
{
  undefined4 param_1_c = param_1;
  int iVar1;
  
  sub_main_00168E3C();
  iVar1 = sub_main_00176E84(param_1_c,0);
  if (!(*(char *)(iVar1 + 0x1b) == '\0')) {
    iVar1 = sub_main_00176E84();
    *(char *)(iVar1 + 0x2a) = (char)param_2;
  } else {
    iVar1 = sub_main_0016BCFC(param_1_c,1);
    *(char *)(iVar1 + 0x1a) = (char)param_2;
  }
  sub_main_00168DCC(param_1_c);
  return;
}

