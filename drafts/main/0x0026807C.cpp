//@flags: fpregO2
//! 0x0026807C sub_main_0026807C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001191FC(undefined4 *param_1);
extern "C" void sub_main_00163EB4(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" undefined4 * sub_main_00179C84(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A1750(...);
extern undefined4 data_005D4FDC[];
extern undefined4 data_00268170;
extern undefined4 data_005D52B4[];
extern undefined4 data_005D75F8;
extern "C" int sub_main_0026807C(undefined4 param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4, undefined4 *param_5,undefined2 param_6,u8 *param_7)
{
  undefined2 param_2_c = param_2;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  undefined4 uStack_34;
  undefined4 auStack_30 [3];
  
  uVar5 = *param_5;
  puVar1 = (undefined4 *)sub_main_00179C84(param_1,*param_3);
  uVar4 = data_00268170;
  *(undefined4 * *)puVar1 = data_005D4FDC;
  puVar1[6] = 0;
  *(undefined1 *)(puVar1 + 7) = 1;
  puVar1[4] = uVar4;
  puVar1[5] = 0;
  auStack_30[0] = uVar5;
  puVar2 = (undefined4 *)sub_main_002A1348(auStack_50,auStack_30);
  *puVar2 = uVar4;
  sub_main_002A1750(puVar1 + 4,puVar2);
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
  *(undefined4 * *)puVar1 = data_005D52B4;
  puVar1[10] = 0;
  iVar3 = sub_main_001191FC(puVar1 + 0x10);
  *(undefined2 *)(iVar3 + -0x10) = param_2_c;
  *(undefined2 *)(iVar3 + -0xe) = param_6;
  uStack_34 = data_005D75F8;
  *(u8 * *)(iVar3 + -0xc) = param_7;
  *(undefined4 *)(iVar3 + -8) = param_4;
  *(undefined4 *)(iVar3 + -4) = 0;
  uVar4 = sub_main_00173464(auStack_40,&uStack_34);
  sub_main_00163EB4(iVar3,uVar4);
  *(undefined4 *)(iVar3 + -0x20) = 0;
  *(undefined1 *)(iVar3 + -0x1c) = 0;
  *(undefined4 *)(iVar3 + -0x14) = 0;
  *(undefined1 *)(iVar3 + 0xc) = *(undefined1 *)(param_7 + 0x38);
  return iVar3 + -0x40;
}

