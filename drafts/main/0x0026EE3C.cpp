//! 0x0026EE3C sub_main_0026EE3C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int, int, int);
extern u32 data_00598A2C[];
extern u8 data_005D66D0[];
extern "C" void sub_main_0026EE3C(Unk_main_vtable_005D66D0 *param_1)
{
  u8 *uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *puStack_c;
  
  if (*(char *)&param_1->m_7c != '\0') {
    return;
  }
  if (*(char *)&param_1->m_68 == '\0') {
    return;
  }
  uStack_14 = *data_00598A2C;
  uStack_10 = data_00598A2C[1];
  puStack_c = ((int *)"");
  uStack_18 = data_005D66D0;
  sub_main_00178FC0(param_1,(int)&uStack_18, 0, 0);
  return;
}

