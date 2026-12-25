//@flags: fpreg
//! 0x00294610 sub_main_00294610
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" undefined4 *sub_main_00206148(int, undefined4 *);
extern "C" undefined4 *sub_main_002A1348(undefined4 *, undefined4 *);
extern "C" undefined4 *sub_main_002A1400(undefined4 *, u8 *);
extern int data_005D6A34;
extern int data_005DAC48;
extern int data_006699A4;
extern undefined4 data_005D9C40[];
extern undefined4 data_005D52F4[];
extern undefined4 data_005D6A7C[];
extern "C" undefined4 * sub_main_00294610(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4, u8 *param_5,undefined4 param_6,undefined1 param_7)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 auStack_24 [5];
  
  uStack_28 = *param_2;
  puVar1 = (undefined4 *)sub_main_00206148(param_1,&uStack_28);
  *(undefined4 * *)puVar1 = data_005D9C40;
  auStack_24[0] = *param_4;
  puVar1 = (undefined4 *)sub_main_002A1348(puVar1 + 8,auStack_24);
  *(undefined4 * *)puVar1 = data_005D52F4;
  puVar1 = (undefined4 *)sub_main_002A1400(puVar1 + 4,param_5);
  *(undefined4 * *)puVar1 = data_005D6A7C;
  puVar1[4] = ((int)&data_005D6A34);
  *(undefined1 *)(puVar1 + 5) = *(undefined1 *)(param_5 + 0x14);
  if (*(char *)(puVar1 + 3) == '\0') {
    iVar2 = puVar1[1];
    *(undefined1 *)(puVar1 + 3) = 1;
    if (iVar2 != 0) {
      sub_main_001736A0(auStack_24,((int)&data_006699A4));
      auStack_24[0] = ((int)&data_005DAC48);
      *(short *)(iVar2 + 0x16) = *(short *)(iVar2 + 0x16) + 1;
      sub_main_0017363C(auStack_24);
    }
  }
  puVar1[6] = param_6;
  *(undefined1 *)(puVar1 + 7) = param_7;
  return puVar1 + -0xc;
}

