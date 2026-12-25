//@flags: O2
//! 0x0018C700 sub_main_0018C700
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0017A3F0(...);
extern "C" uint sub_main_0018C700(undefined4 *param_1)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[3];
  if (piVar3 == (int *)0x0) {
    uVar1 = 0xd8607008;
  }
  else {
    uVar1 = sub_main_0017A3F0((undefined4 *)(piVar3 + 2),(Unk_main_vtable_005D66D0 *)(param_1 + 0xe),param_1[0xd]);
    if ((uVar1 & 0x80000000) == 0) {
      uVar1 = (**(code **)*param_1)(param_1,piVar3 + 2);
      if (!(-1 < (int)uVar1)) {
        if (piVar3[2] != 0) {
          armintr_svc35();
          piVar3[2] = 0;
        }
      }
      else {
        piVar2 = (int *)param_1[3];
        if (piVar2 != (int *)0x0) {
          if ((int *)*piVar2 == piVar2) {
            param_1[3] = 0;
          }
          else {
            param_1[3] = piVar2[1];
            *(int *)piVar2[1] = *piVar2;
            *(int *)(*piVar2 + 4) = piVar2[1];
          }
          piVar2[1] = 0;
          *piVar2 = 0;
        }
        param_1[10] = param_1[10] + -1;
        piVar2 = (int *)param_1[2];
        if (piVar2 == (int *)0x0) {
          piVar3[1] = (int)piVar3;
          *piVar3 = (int)piVar3;
          ((int * *)param_1)[2] = piVar3;
        }
        else {
          piVar3[1] = (int)piVar2;
          *(int **)(*piVar2 + 4) = piVar3;
          *piVar3 = *piVar2;
          *piVar2 = (int)piVar3;
        }
        param_1[0xb] = param_1[0xb] + 1;
        return 0;
      }
    }
  }
  return uVar1;
}

