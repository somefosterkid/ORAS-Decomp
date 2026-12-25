//! 0x004C91E0 sub_main_004C91E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_004BC03C(undefined4, undefined4, float, float);
//! 0x004C91E0 sub_main_004C91E0
extern "C" undefined4 sub_main_004C91E0(undefined4 param_1, u8 *param_2, uint param_3, undefined4 *param_4, float fp0)
{
  float fp0_c = fp0;
  undefined4*param_4_c = param_4;
  undefined4 uVar2;
  bool bVar3;
  int iVar1;
  u8 uVar4;
  
  uVar4 = param_1;
  if ((0 <= (int)param_3) && (param_3 < *(uint *)(*(int *)(param_2 + 0xc) + 0x10))) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_2 + 0xc) + 0xc) + param_3 * 4);
    if ((*(uint *)(iVar1 + 8) & 0x100) == 0) {
      uVar2 = 1;
      if ((bVar3 = (*(uint *)(iVar1 + 8) & 1) != 0)) {
        uVar4 = *(undefined4 *)(iVar1 + 0xc);
      }
      if (!bVar3) {
        float a_0 = fp0_c;
        uVar4 = sub_main_004BC03C(param_1, *(undefined4 *)(iVar1 + 0xc), a_0, fp0_c);
      }
      goto LAB_004c901c;
    }
  }
  uVar2 = 0;
LAB_004c901c:
  *param_4_c = uVar4;
  return uVar2;
}

