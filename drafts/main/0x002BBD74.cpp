//@flags: fpreg
//! 0x002BBD74 sub_main_002BBD74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002BBD74(int *param_1,undefined4 *param_2)
{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  
  switch(*param_2) {
  case 0xb:
                    /* WARNING: Could not recover jumptable at 0x002bbbdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x48))(param_1);
    return;
  case 6:
  case 9:
  case 10:
    uVar4 = 0;
    do {
      if (((uint)*(ushort *)((int)param_2 + 10) & 1 << uVar4) != 0) {
        sVar1 = *(short *)((int)param_2 + uVar4 * 2 + 0xc);
        if (sVar1 == 0) {
          if (*(short *)((int)param_1 + uVar4 * 2 + 0x2c) != 0) {
            (**(code **)(*param_1 + 0x50))(param_1);
            *(undefined2 *)((int)param_1 + uVar4 * 2 + 0x2c) = 0;
          }
        }
        else {
          sVar2 = *(short *)((int)param_1 + uVar4 * 2 + 0x2c);
          if (sVar2 == 0) {
            (**(code **)(*param_1 + 0x4c))(param_1);
          }
          else if (sVar1 != sVar2) {
            (**(code **)(*param_1 + 0x50))(param_1,sVar2);
            (**(code **)(*param_1 + 0x4c))(param_1,*(undefined2 *)((int)param_2 + uVar4 * 2 + 0xc));
          }
          *(undefined2 *)((int)param_1 + uVar4 * 2 + 0x2c) =
               *(undefined2 *)((int)param_2 + uVar4 * 2 + 0xc);
        }
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < 0x10);
    return;
  case 3:
    iVar3 = param_1[2];
    if ((iVar3 != 6 && iVar3 != 9) && iVar3 != 10) {
      return;
    }
    break;
  case 4:
  case 5:
  case 7:
  case 8:
  default:
    if ((short)param_1[1] == 0) {
      return;
    }
    break;
  }
                    /* WARNING: Could not recover jumptable at 0x002bbcd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x50))(param_1,1);
  return;
}

