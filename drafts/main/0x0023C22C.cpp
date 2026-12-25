//! 0x0023C22C sub_main_0023C22C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D52F4[];
extern undefined4 data_005D657C[];
extern u8 data_0066AB78[];
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" undefined4 * sub_main_00179774(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_002410D4(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A1750(...);
extern "C" int sub_main_0023C22C(undefined4 param_1,undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4; int *iVar4_p;
  undefined4 uVar5;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [4];
  
  puVar2 = (undefined4 *)sub_main_00179774(param_1,1,auStack_28);
  *(undefined4 * *)puVar2 = data_005D657C;
  puVar2[0x11] = 0;
  uVar1 = ((undefined4)data_005D52F4);
  *(undefined1 *)(puVar2 + 0x12) = 1;
  puVar2[0xf] = uVar1;
  puVar2[0x10] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  puVar2[0x17] = 0;
  puVar2[0x18] = 0;
  piVar3 = (int *)sub_main_00184910(0xc);
  iVar4_p = sub_main_00184910(0xc);
  ((int * *)piVar3)[2] = iVar4_p;
  *piVar3 = puVar2[0x13];
  piVar3[1] = 1;
  ((int * *)puVar2)[0x13] = piVar3;
  iVar4 = piVar3[2];
  puVar2[0x15] = iVar4;
  puVar2[0x16] = iVar4 + 0xc;
  puVar2[0x17] = iVar4;
  puVar2[0x15] = iVar4 + 0xc;
  *(int *)iVar4 = iVar4;
  *(undefined4 *)(puVar2[0x17] + 4) = puVar2[0x17];
  uVar5 = sub_main_00171F48();
  iVar4 = sub_main_001712AC(((int)data_0066AB78),4,uVar5);
  iVar4 = sub_main_002410D4(puVar2 + 0x19,*(undefined4 *)(iVar4 + 0x48),0);
  uStack_3c = *param_2;
  puVar2 = (undefined4 *)sub_main_002A1348(auStack_38,&uStack_3c);
  *puVar2 = uVar1;
  sub_main_002A1750(iVar4 + -0x28,puVar2);
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_38);
  *(undefined1 *)(iVar4 + 0x10) = 0;
  *(undefined1 *)(iVar4 + -0x2c) = 1;
  return iVar4 + -100;
}

