//@flags: fpreg
//! DllUSSecretBase:0x000065F0 sub_DllUSSecretBase_000065F0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllUSSecretBase_00008290(int param_1,int param_2,undefined4 param_3,int param_4,int param_5);
//! DllUSSecretBase:0x000065F0 sub_DllUSSecretBase_000065F0
extern "C" void sub_DllUSSecretBase_000065F0(int param_1,int param_2)
{
  ushort sVar1;
  int *piVar2;
  uint uVar3;
  
  sVar1 = *(short *)(*(u8 **)(param_2 + 4) + 8);
  if (sVar1 != 0) {
    if (sVar1 == 1) {
      sub_DllUSSecretBase_00008290(param_1,1,0,0,1);
      uVar3 = 0;
      do {
        piVar2 = *(int **)(param_1 + 0x44);
        int * piVar2_t59 = piVar2;
        (**(code **)(*piVar2_t59 + 0xe8))(piVar2_t59,uVar3);
        (**(code **)(*(u8 **)piVar2 + 0xcc))(piVar2,uVar3);
        uVar3 = uVar3 + 1;
      } while (uVar3 < 3);
      *(undefined1 *)(param_1 + 0x54) = 0;
    }
    return;
  }
  sub_DllUSSecretBase_00008290(param_1,1,0,0,1);
  *(undefined1 *)(param_1 + 0x54) = 1;
  return;
}

