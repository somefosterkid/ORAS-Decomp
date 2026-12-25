//! DllField:0x0007B044 sub_DllField_0007B044
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00001DC8(...);
extern u8 data_DllField_000F1410[];
//! DllField:0x0007B044 sub_DllField_0007B044
extern "C" void sub_DllField_0007B044(u8 *param_1)
{
  u8*param_1_c = param_1;
  uint uVar1;
  u8 *iVar2;
  uint uVar3;
  uint uVar4;
  u8 *iVar5;
  
  uVar3 = 0;
  do {
    uint uVar3_t28 ;
    uVar3_t28 = uVar3;
    uVar4 = uVar3_t28 & 0xff;
    uint uVar4_t23 = uVar4;
    iVar5 = param_1_c + uVar4_t23 * 4;
    if (*(int **)(iVar5 + 0x15c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar5 + 0x15c) + 4))(*(int **)(iVar5 + 0x15c));
      *(undefined4 *)(iVar5 + 0x15c) = 0;
    }
    uVar1 = 0;
    do {
      iVar2 = param_1 + uVar4 * 0x20 + uVar1 * 4;
      if (*(int **)(iVar2 + 0xfc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0xfc) + 4))(*(int **)(iVar2 + 0xfc));
        *(undefined4 *)(iVar2 + 0xfc) = 0;
      }
      if (*(int **)(iVar2 + 0x9c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x9c) + 4))(*(int **)(iVar2 + 0x9c));
        *(undefined4 *)(iVar2 + 0x9c) = 0;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 8);
    if (*(int **)(iVar5 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(iVar5 + 0x90) + 4))(*(int **)(iVar5 + 0x90));
      u8 * iVar5_t20 = iVar5;
      *(undefined4 *)(iVar5_t20 + 0x90) = 0;
    }
    sub_DllField_00001DC8
              (*(undefined4 *)(*(int *)(param_1 + 0x168) + uVar4 * 4),
               *(undefined4 *)(data_DllField_000F1410 + uVar4 * 4));
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  return;
}

