//! 0x0013C128 sub_main_0013C128
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0015E8A0(...);
extern "C" void sub_main_0013C128(u8 *param_1,int param_2)
{
  u8 *param_1_c2 = param_1;
  u8 *param_1_c = param_1_c2;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iStack_c;
  
  if (*(char *)(param_1_c + 0xb) != '\0') {
    puVar1 = *(undefined4 **)(param_1_c + 0x18);
    piVar2 = (int *)puVar1[1];
    piVar3 = (int *)*puVar1;
    if ((int)piVar2 - (int)piVar3 >> 2 != 0 && piVar2 != piVar3) {
      for (;;) {
        if (*piVar3 == param_2) {
          return;
        }
        piVar3 = piVar3 + 1;
          if (!(piVar2 != piVar3)) break;
      }
    }
    if (!(piVar2 == (int *)puVar1[2])) {
      ((int * *)puVar1)[1] = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_2;
      }
    }
    else {
      iStack_c = param_2;
      sub_main_0015E8A0(puVar1,piVar2,&iStack_c,param_2,param_1_c);
      return;
    }
  }
  return;
}

