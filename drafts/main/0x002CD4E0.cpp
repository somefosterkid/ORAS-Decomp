//! 0x002CD4E0 sub_main_002CD4E0
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002D1884(Unk_main_vtable_005E1930 *);
extern "C" int sub_main_002D70E4(Unk_main_vtable_005E1930 *, int, int, int, int, int, int, int, int, int, undefined4 *);
//! 0x002CD4E0 sub_main_002CD4E0
extern "C" int sub_main_002CD4E0(undefined4 *param_1,int param_2,int param_3,undefined1 param_4)
{
  int iVar1;
  Unk_main_vtable_005E1930 *pUVar2;
  
  if (*(char *)(param_1 + 1) == '\0') {
    iVar1 = 0;
  
  return iVar1;
} else {
    pUVar2 = (Unk_main_vtable_005E1930 *)*param_1;
    iVar1 = sub_main_002D70E4(pUVar2,0,0,param_2,param_3,0,0,0,param_4,1,param_1 + 2);
    if ((iVar1 != 0) && (sub_main_002D1884(pUVar2), pUVar2->m_44 != '\0')) {
      iVar1 = 0;
    }
  
  return iVar1;
}}

