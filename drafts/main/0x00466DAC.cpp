//@flags: O2
//! 0x00466DAC sub_main_00466DAC
#include "types.h"
#include "Unk_main_vtable_005E0DA8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00466DEC(Unk_main_vtable_005E0DA8 *, int, int, int);
extern "C" void sub_main_00466DAC(Unk_main_vtable_005E0DA8 *param_1,byte param_2)
{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (((u8 *)&param_1->m_ids[2])[iVar1 + -2] == 0) {
      ((u8 *)&param_1->m_ids[2])[iVar1 + -2] = param_2;
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 100);
  if (iVar1 != 100) {
    return;
  }
  sub_main_00466DEC(param_1,param_2,0,1);
  return;
}

