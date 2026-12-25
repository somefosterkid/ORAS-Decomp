//@flags: fpreg
//! 0x001D0F00 sub_main_001D0F00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CFE14(...);
extern "C" int sub_main_001D1DC8(...);
extern "C" undefined4 * sub_main_001D1EB0(...);
extern "C" undefined4 sub_main_001D0F00(undefined4 *param_1)
{
  undefined4 *param_1_c = param_1;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1_c == (undefined4 *)0x0) {
    uVar3 = 0x2721;
  }
  else {
    puVar1 = (undefined4 *)sub_main_001D1EB0(0x18);
    uVar3 = 0x2715;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      iVar2 = sub_main_001CFE14(0);
      if (iVar2 == 0) {
        sub_main_001D1DC8(puVar1);
      }
      else {
        *puVar1 = 0;
        puVar1[1] = iVar2;
        puVar1[2] = 1;
        *(undefined4 * *)param_1_c = puVar1;
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}

