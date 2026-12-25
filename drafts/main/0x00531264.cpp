//@flags: fpreg
//! 0x00531264 sub_main_00531264
// fuzzy twin of 0x00531304 sub_main_00531304 (tools/g6/fuzzytwin.py, similarity 0.886)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_0028D284(...);
extern int data_006126A8;
extern int data_005D7BF0;
extern uint data_005D8AFC[];
extern undefined4 data_00612584;
extern "C" undefined4 * sub_main_00531264(s32 unused, undefined4 *param_1)
{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  *param_1 = data_006126A8;
  sub_main_0028D284(&data_005D7BF0,param_1);
  puVar1 = data_005D8AFC;
  if (param_1[2] != 0) {
    uVar3 = 0;
    if (*data_005D8AFC != 0) {
      do {
        (*(code *)**(undefined4 **)(param_1[2] + uVar3 * 0x18))();
        uVar3 = uVar3 + 1;
      } while (uVar3 < *puVar1);
    }
    sub_main_00160F18(param_1[2]);
    param_1[2] = 0;
  }
  uVar2 = data_00612584;
  param_1[10] = data_00612584;
  param_1[4] = uVar2;
  return param_1;
}