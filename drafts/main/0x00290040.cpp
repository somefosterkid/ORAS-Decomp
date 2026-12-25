//! 0x00290040 sub_main_00290040
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern int data_005D6BB0;
extern int data_005D962C;
extern int data_005DAD0C;
//! 0x00290040 sub_main_00290040
extern "C" undefined4 * sub_main_00290040(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4*param_1_c = param_1;
  
  int* p_data_005D943C53 = &data_005D962C;
  
  *(int * *)param_1_c = &(*p_data_005D943C53);
  ((int * *)param_1_c)[9] = &data_005D6BB0;
  _ZN22Unk_main_Base_002A146CD1Ev();
  ((int * *)puVar1)[-4] = &data_005DAD0C;
  ((int * *)puVar1)[-0xc] = &data_005D6BB0;
  puVar1 = puVar1 + -8;
  _ZN22Unk_main_Base_002A146CD1Ev();
  ((int * *)puVar1)[-4] = &data_005DAD0C;
  return puVar1 + -5;
}

