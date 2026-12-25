//@flags: O2
//! 0x004C3D60 sub_main_004C3D60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00152510(...);
//! 0x004C3D60 sub_main_004C3D60
extern "C" void sub_main_004C3D60(int *param_1,undefined4 *param_2,undefined4 *param_3)
{
  undefined4* param_3_c44 = param_3;
  int* param_1_c67 = param_1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  switch(*(undefined4 *)(*param_1_c67 + 0x14)) {
  case 0:
    uVar1 = *param_3_c44;
    uVar2 = param_3_c44[1];
    uVar3 = param_3_c44[2];
    param_2[3] = param_3_c44[3];
    *param_2 = uVar1;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    uVar1 = sub_main_00152510(param_2);
    param_2[0x2c] = uVar1;
    return;
  case 1:
    uVar2 = param_3_c44[2];
    uVar1 = param_3_c44[1];
    param_2[4] = *param_3_c44;
    param_3[5] = uVar1;
    *(f32 *)(param_2 + 6) = uVar2;
    uVar1 = sub_main_00152510();
    param_2[0x2d] = uVar1;
    return;
  case 2:
    uVar1 = *param_3_c44;
    uVar3 = param_3_c44[2];
    uVar2 = param_3_c44[1];
    param_2[0xb] = param_3_c44[3];
    param_2[8] = uVar1;
    param_2[9] = uVar2;
    param_2[10] = uVar3;
    uVar1 = sub_main_00152510(param_2 + 8);
    param_2[0x2e] = uVar1;
    return;
  case 3:
    uVar1 = *param_3_c44;
    uVar2 = param_3_c44[1];
    uVar3 = param_3_c44[2];
    param_2[0xf] = param_3_c44[3];
    param_2[0xc] = uVar1;
    param_2[0xd] = uVar2;
    param_2[0xe] = uVar3;
    uVar1 = sub_main_00152510(param_2 + 0xc);
    param_2[0x2f] = uVar1;
    return;
  case 4:
    uVar1 = *param_3_c44;
    uVar2 = param_3_c44[1];
    uVar3 = param_3_c44[2];
    param_2[0x13] = param_3_c44[3];
    param_2[0x10] = uVar1;
    param_2[0x11] = uVar2;
    param_2[0x12] = uVar3;
    uVar1 = sub_main_00152510(param_2 + 0x10);
    param_2[0x30] = uVar1;
    return;
  case 5:
    uVar2 = param_3_c44[1];
    uVar1 = *param_3_c44;
    uVar3 = param_3_c44[2];
    param_2[0x17] = param_3_c44[3];
    param_2[0x14] = uVar1;
    param_2[0x15] = uVar2;
    param_2[0x16] = uVar3;
    uVar1 = sub_main_00152510(param_2 + 0x14);
    param_2[0x31] = uVar1;
    return;
  case 6:
    uVar1 = *param_3_c44;
    uVar2 = param_3_c44[1];
    uVar3 = param_3_c44[2];
    param_2[0x1b] = param_3_c44[3];
    param_2[0x18] = uVar1;
    param_2[0x19] = uVar2;
    param_2[0x1a] = uVar3;
    uVar1 = sub_main_00152510(param_2 + 0x18);
    param_2[0x32] = uVar1;
    return;
  case 7:
    uVar1 = *param_3_c44;
    uVar2 = param_3_c44[1];
    uVar3 = param_3_c44[2];
    param_2[0x1f] = param_3_c44[3];
    param_2[0x1c] = uVar1;
    param_2[0x1d] = uVar2;
    param_2[0x1e] = uVar3;
    uVar1 = sub_main_00152510(param_2 + 0x1c);
    param_2[0x33] = uVar1;
    return;
  case 8:
    uVar2 = param_3_c44[1];
    uVar1 = *param_3_c44;
    uVar3 = param_3_c44[2];
    param_2[0x23] = param_3_c44[3];
    param_2[0x20] = uVar1;
    param_2[0x21] = uVar2;
    param_2[0x22] = uVar3;
    uVar1 = sub_main_00152510(param_2 + 0x20);
    param_2[0x34] = uVar1;
    return;
  case 9:
    uVar1 = *param_3_c44;
    uVar2 = param_3_c44[1];
    uVar3 = param_3_c44[2];
    param_2[0x27] = param_3_c44[3];
    param_2[0x24] = uVar1;
    param_2[0x25] = uVar2;
    param_2[0x26] = uVar3;
    uVar1 = sub_main_00152510(param_2 + 0x24);
    param_2[0x35] = uVar1;
    return;
  case 10:
    uVar1 = *param_3_c44;
    uVar2 = param_3_c44[1];
    uVar3 = param_3_c44[2];
    param_2[0x2b] = param_3_c44[3];
    undefined4 uVar1_t74 ;
    uVar1_t74 = uVar1;
    param_2[0x28] = uVar1_t74;
    param_2[0x29] = uVar2;
    param_2[0x2a] = uVar3;
    uVar1 = sub_main_00152510(param_2 + 0x28);
    param_2[0x36] = uVar1;
    return;
  default:
    return;
  }
}

