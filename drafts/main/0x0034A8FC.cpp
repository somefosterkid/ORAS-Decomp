//! 0x0034A8FC sub_main_0034A8FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0034A7E4(...);
extern "C" int sub_main_0046FD04(...);
extern "C" int sub_main_00471864(int param_1);
//! 0x0034A8FC sub_main_0034A8FC
extern "C" void sub_main_0034A8FC(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return;
      }
      iVar1 = sub_main_00471864(*(undefined4 *)(param_1 + 0x14));
      if (iVar1 == 0) {
        return;
      }
      u8 * param_1_t83 = param_1;
      (**(code **)**(undefined4 **)(param_1_t83 + 0x38))
                (*(undefined4 **)(param_1_t83 + 0x38),param_1_t83,*(undefined4 *)(param_1_t83 + 0x14));
      sub_main_0046FD04(*(undefined4 *)(param_1 + 0x14),(int)*(char *)(param_1 + 0x18),1);
      (**(code **)(**(int **)(param_1 + 0x38) + 0xc))
                (*(int **)(param_1 + 0x38),param_1,*(undefined4 *)(param_1 + 0x14));
      uVar2 = 0;
      *(undefined1 *)(param_1 + 0x19) = 1;
    } else {
      iVar1 = sub_main_0034A7E4(param_1);
      if (iVar1 == 0) {
        return;
      }
      uVar2 = 2;
    }
    *(undefined4 *)(param_1 + 0x34) = uVar2;
  }
  return;
}

