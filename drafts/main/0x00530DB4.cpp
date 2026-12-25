//@flags: fpreg
//! 0x00530DB4 sub_main_00530DB4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D7BA8[];
extern uint data_00612584[];
extern u8 data_006126A8[];
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_0028D284(...);
extern "C" void sub_main_0028D3A0(...);  //retcall
extern "C" undefined4 * sub_main_00530DB4(undefined4 *param_1)
{
  uint *puVar1;
  uint uVar2;
  
  *param_1 = ((int)data_005D7BA8);
  sub_main_0028D284(((int)data_006126A8),param_1);
  puVar1 = data_00612584;
  if (param_1[2] != 0) {
    uVar2 = 0;
    if (*data_00612584 != 0) {
      do {
        (*(code *)**(undefined4 **)(param_1[2] + uVar2 * 0x14))(param_1[2] + uVar2 * 0x14);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *puVar1);
    }
    sub_main_00160F18(param_1[2]);
    param_1[2] = 0;
  }
    sub_main_0028D3A0();  //retcall
  return param_1;
}

