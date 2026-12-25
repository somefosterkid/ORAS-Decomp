//@flags: O2
//! 0x002024FC sub_main_002024FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_003031FE(...);
extern undefined4 * data_0062F878;
extern u32 * data_0062F878;
extern "C" void sub_main_00195BA8(...);
extern "C" int sub_main_003031FE(...);
extern undefined4 data_006AD54C;
extern "C" void sub_main_002024FC(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (((*data_0062F878 & 1) == 0) &&
     (iVar2 = sub_003031FE(data_0062F878), puVar1 = data_0062F878, uVar5 = ((undefined4)0xE1C500B4),
     uVar4 = ((undefined4)0xEB00019E), iVar2 != 0)) {
    puVar3 = data_0062F878 + 4;
    *data_0062F878 = ((undefined4)0xEB00019E);
    puVar1[1] = uVar5;
    puVar1[2] = uVar5;
    puVar1[3] = uVar5;
    *puVar3 = uVar5;
    puVar1[5] = uVar4;
    puVar1[6] = uVar5;
    puVar1[7] = uVar5;
    puVar1[8] = uVar5;
    puVar1[9] = uVar5;
    puVar1[10] = uVar4;
    puVar1[0xb] = uVar5;
  }
  puVar1 = data_0062F878;
  uVar4 = data_0062F878[1];
  uVar5 = data_0062F878[2];
  uVar6 = data_0062F878[3];
  uVar7 = data_0062F878[4];
  uVar8 = data_0062F878[5];
  uVar9 = data_0062F878[6];
  uVar10 = data_0062F878[7];
  *(undefined4 *)(param_1_c + 0x18) = *data_0062F878;
  *(undefined4 *)(param_1_c + 0x1c) = uVar4;
  *(undefined4 *)(param_1_c + 0x20) = uVar5;
  *(undefined4 *)(param_1_c + 0x24) = uVar6;
  *(undefined4 *)(param_1_c + 0x28) = uVar7;
  *(undefined4 *)(param_1_c + 0x2c) = uVar8;
  *(undefined4 *)(param_1_c + 0x30) = uVar9;
  *(undefined4 *)(param_1_c + 0x34) = uVar10;
  uVar4 = puVar1[8];
  uVar5 = puVar1[9];
  uVar6 = puVar1[10];
  *(undefined4 *)(param_1_c + 0x44) = puVar1[0xb];
  *(undefined4 *)(param_1_c + 0x38) = uVar4;
  *(undefined4 *)(param_1_c + 0x3c) = uVar5;
  *(undefined4 *)(param_1_c + 0x40) = uVar6;
  return;
}

