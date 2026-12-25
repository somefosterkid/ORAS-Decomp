//@flags: O2
//! DllGts:0x00011240 sub_DllGts_00011240
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000254(int, int, int, int);
extern "C" int sub_DllGts_000009DC(int);
extern code * data_0001D580;
extern u8 data_DllGts_0001D580[];
//! DllGts:0x00011240 sub_DllGts_00011240
extern "C" void sub_DllGts_00011240(u8 *param_1,u8 *param_2)
{
  u8 k47 = 0x1364;
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (((*(int *)(param_1 + 8) != 0) && ((*(uint *)(param_2 + 0x14) & 2) != 0)) &&
     (uVar2 = (uint)*(ushort *)(param_2 + 0x10), uVar2 < 10)) {
    puVar3 = (undefined4 *)(data_DllGts_0001D580 + uVar2 * 0x14);
    sub_DllGts_00000254(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0x68),*puVar3,0);
    sub_DllGts_00000254(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x68),puVar3[1],0);
    sub_DllGts_00000254(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x68),puVar3[3],0);
    sub_DllGts_00000254(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x68),puVar3[2],0);
    *(undefined1 *)(param_1 + uVar2 + 0x1344) = 0;
    sub_DllGts_000009DC(*(undefined4 *)(param_1 + uVar2 * 4 + 0x3c));
    if (*(uint *)(param_1 + 0x7c) == uVar2) {
      *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
    }
    piVar1 = *(int **)(param_1 + k47);
    if (piVar1 != (int *)(param_1 + 0x1364)) {
      do {
        if (uVar2 == (uint)piVar1[-1] >> 0x10) {
          *(undefined2 *)(piVar1 + -1) = 0;
                    /* WARNING: Could not recover jumptable at 0x000002dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*data_0001D580)();
          return;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)(param_1 + 0x1364));
    }
  }
  return;
}

