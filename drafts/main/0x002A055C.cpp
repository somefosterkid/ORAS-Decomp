//! 0x002A055C sub_main_002A055C
#include "types.h"
#include "Unk_main_vtable_005D6B90.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" undefined4 * sub_main_00163E4C(...);
extern int data_005DA710;
extern int data_005DA6B8;
//! 0x002A055C sub_main_002A055C
extern "C" void sub_main_002A055C(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(int * *)param_1 = &data_005DA6B8;
  int* p_data_005DA4C832 = &data_005DA710;
  ((int * *)param_1)[2] = &(*p_data_005DA4C832);
  puVar1 = sub_main_00163E4C((Unk_main_vtable_005D6B90 *)(param_1 + 0xe));
  puVar1 = sub_main_00163E4C((Unk_main_vtable_005D6B90 *)(puVar1 + -8));
  _ZN24Unk_main_vtable_005D6018dlEPv(puVar1 + -6);
  return;
}

