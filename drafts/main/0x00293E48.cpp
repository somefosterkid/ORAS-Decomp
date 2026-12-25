//@flags: O2
//! 0x00293E48 sub_main_00293E48
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(byte *, int);
extern "C" void sub_main_00178FC0(...);
extern undefined4 data_005ABA90;
//! 0x00293E48 sub_main_00293E48
extern "C" void sub_main_00293E48(Unk_main_vtable_005D66D0 *param_1)
{
  char cVar1;
  int iVar2;
  undefined4 uStack_18[5];
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar2 = *(int *)((int)param_1->m_68 + 0x94);
  cVar1 = '\0';
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + 0x22);
  }
  if (iVar2 == 0 || cVar1 == '\x05') {
    uStack_14 = *((u32 *)0xE58D6020U);
    uStack_10 = ((u32 *)0xE58D6020U)[1];
    uStack_18[0] = data_005ABA90;
    sub_main_00178FC0(param_1,(int)&uStack_18[0]);
    return;
  }
  sub_main_00133948((byte *)param_1,1);
  param_1->m_24 = 100;
  return;
}

