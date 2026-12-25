//! 0x0026F464 sub_main_0026F464
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_main_00178FC0(...);
extern "C" undefined4 * sub_main_00179000(...);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_002A1348(undefined4 *param_1,undefined4 *param_2);
extern int data_0059A854;
extern int data_0026F590;
extern int data_00598E78;
extern undefined4 data_005D76B0[];
extern undefined4 data_005D52F4[];
extern undefined4 data_005D7A08[];
extern int data_006699A4;
extern int data_005DAC48;
extern u32 data_0026F5AC[];
extern undefined4 data_0026F5B0;
extern undefined4 data_00598A24;
extern "C" undefined4 * sub_main_0026F464(undefined4 param_1,u8 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined4 auStack_20 [4];
  
  sub_main_00186220(auStack_28,data_0059A854);
  uVar3 = *(uint *)(param_2 + 0x58);
  if ((uVar3 & 0x3fffff) == 0) {
    sub_main_001788F4(data_00598E78,0xd8,data_0026F590,0);
    uVar3 = 0;
  }
  puVar1 = (undefined4 *)sub_main_00179000(param_1,1,auStack_20);
  *(undefined4 * *)puVar1 = data_005D76B0;
  uStack_3c = uVar3;
  puVar1 = (undefined4 *)sub_main_002A1348(puVar1 + 0x1b,&uStack_3c);
  puVar2 = puVar1 + -0x1b;
  *(undefined4 * *)puVar1 = data_005D52F4;
  puVar1[-3] = 0x4000;
  puVar1[-2] = 0;
  *(undefined1 *)(puVar1 + -1) = 0;
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined1 *)(puVar1 + -0xd) = 0;
  sub_main_0018627C(auStack_28);
  *(undefined4 * *)puVar2 = data_005D7A08;
  if (*(char *)(puVar1 + 3) != '\0') {
    iVar4 = puVar1[1];
    *(undefined1 *)(puVar1 + 3) = 0;
    if (iVar4 != 0) {
      sub_main_001736A0(auStack_20,data_006699A4);
      auStack_20[0] = data_005DAC48;
      *(short *)(iVar4 + 0x16) = *(short *)(iVar4 + 0x16) + -1;
      sub_main_0017363C(auStack_20);
    }
  }
  uStack_34 = *data_0026F5AC;
  uStack_30 = data_0026F5AC[1];
  uStack_38 = data_00598A24;
  uStack_2c = data_0026F5B0;
  sub_main_00178FC0(puVar2,&uStack_38);
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + -0xd) = 1;
  return puVar2;
}

