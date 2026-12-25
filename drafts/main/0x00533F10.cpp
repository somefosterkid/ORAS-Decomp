//@flags: fpreg
//! 0x00533F10 sub_main_00533F10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_0028D284(...);
extern u8 data_006126A8[];
extern uint data_005D7E30[];
//! 0x00533F10 sub_main_00533F10
extern "C" void sub_main_0028D3A0(...);  //retcall
extern "C" undefined4 * sub_main_00533F10(undefined4 *param_1)
{
  undefined4*param_1_c = param_1;
  uint *puVar1;
  uint uVar2;
  
  *param_1_c = ((int)data_005D7E30);
  undefined4* a_97 = param_1_c;
  sub_main_0028D284(((int)data_006126A8),a_97);
  puVar1 = data_005D7E30;
  if (param_1_c[2] != 0) {
    uVar2 = 0;
    if (*data_005D7E30 != 0) {
      do {
        (*(code *)**(undefined4 **)(param_1_c[2] + uVar2 * 0x14))(param_1_c[2] + uVar2 * 0x14);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *puVar1);
    }
    sub_main_00160F18(param_1_c[2]);
    param_1_c[2] = 0;
  }
    sub_main_0028D3A0();  //retcall
  return param_1_c;
}

