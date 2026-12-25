//! 0x001603EC sub_main_001603EC
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005D79E8 *sub_main_00145310(int *);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005D79E8 *);
//! 0x001603EC sub_main_001603EC
extern "C" Unk_main_vtable_005D79E8 * sub_main_001603EC(int *param_1)
{
  int*param_1_c2 = param_1;
  int* param_1_c5 = param_1_c2;
  int*param_1_c = param_1_c5;
  Unk_main_vtable_005D79E8 *pUVar1;
  int iStack_10;
  
  iStack_10 = 0;
  if (*param_1_c != 0) {
    pUVar1 = (Unk_main_vtable_005D79E8 *)0xe0a0183b;
  } else {
    pUVar1 = (Unk_main_vtable_005D79E8 *)sub_main_00145310(&iStack_10);
    if (-1 < (int)pUVar1) {
      *param_1 = iStack_10;
      pUVar1 = (Unk_main_vtable_005D79E8 *)0x0;
    }
  }
  if ((((uint)pUVar1 & 0x7e00000) != 0x600000) && ((int)pUVar1 < 0)) {
    sub_main_0016037C(pUVar1);
  }
  return pUVar1;
}

