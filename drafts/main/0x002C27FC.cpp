//! 0x002C27FC sub_main_002C27FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002C2570(...);
extern "C" int sub_main_002C2580(...);
extern "C" undefined4 * sub_main_003BAC9C(undefined4 param_1);
extern int data_002C2928[];
extern int data_002C2958;
extern int data_002C2988;
extern int data_002C2990;
extern undefined4 data_002C2994;
extern undefined4 data_002C2998[];
extern "C" undefined4 sub_main_002C27FC(void)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = sub_main_002C2580();
  if (iVar3 == 0) {
    return data_002C2988;
  }
  iVar3 = sub_main_002C2570();
  piVar1 = data_002C2928;
  if (iVar3 != 0) {
    if (*data_002C2928 != 0) {
      return data_002C2958;
    }
    puVar4 = (undefined4 *)sub_main_003BAC9C(0xc);
    uVar2 = data_002C2994;
    if (puVar4 != (undefined4 *)0x0) {
      *(undefined4 * *)puVar4 = data_002C2998;
      puVar4[1] = uVar2;
      puVar4[2] = 0;
    }
    *piVar1 = (int)puVar4;
    return 0;
  }
  return data_002C2990;
}

