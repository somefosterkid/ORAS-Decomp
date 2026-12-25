//! 0x00167CC0 sub_main_00167CC0
#include "types.h"
extern u8 data_005A55FC[];
extern u8 data_006173F0[];
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0012BB30(int *, int, int, int);
extern "C" void sub_main_00167A7C(char *);
extern "C" undefined4 sub_main_001748B4(int, int);
extern "C" undefined4 sub_main_00175900(int, int, int, int, int);
extern "C" ulonglong sub_main_00175CE0(...);
extern "C" void sub_main_00167CC0(u8 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4,int param_5)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  ulonglong xo_r1_64;
  int iVar3;
  int xo_r1_00;
  int *piVar4;
  undefined4 uVar5;
  char acStack_64 [4];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_20;
  
  sub_main_00167A7C(acStack_64);
  if (param_5 != 0) {
    sub_00145334(acStack_64,param_5,0x4c);
  }
  uVar1 = ((undefined4)0x0);
  *(char *)(param_1 + 4) = acStack_64[0];
  uVar5 = ((undefined4)0x3F800000);
  *(int *)(param_1 + 0x10) = iStack_54;
  *(undefined4 *)(param_1 + 8) = uStack_20;
  *(undefined4 *)(param_1 + 0x14) = uStack_58;
  if (*(char *)(param_1 + 0xc) == '\0') {
    *(undefined1 *)(param_1 + 0xc) = 2;
  }
  if ((acStack_64[0] == '\x01') ||
     ((acStack_64[0] == '\x02' && (*(char *)(param_1 + 0xc) == '\x01')))) {
    (float)(int)(uStack_60);
    (float)(int)(uStack_5c);
    sub_main_00175CE0(param_1 + 0x24);
    iVar3 = xo_r1_00;
  }
  else {
    (float)(int)(uStack_60);
    (float)(int)(uStack_5c);
    xo_r1_64 = sub_main_00175CE0(param_1 + 0x24);
    iVar3 = (u32)(xo_r1_64 >> 32);
  }
  *(undefined4 *)(iVar3 + 0x14) = uVar1;
  *(undefined4 *)(iVar3 + 0x18) = uVar5;
  if (iStack_54 == 0) {
    uVar1 = sub_main_001748B4(param_3,param_4);
  }
  else {
    uVar1 = sub_main_00175900(param_3,param_4,iStack_54,uStack_4c,uStack_44);
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  piVar4 = *(int **)(param_2 + 4);
  uVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4);
  puVar2 = (undefined4 *)sub_main_0012BB30(piVar4,4,uVar1,1);
  *(undefined4 **)(param_1 + 0x20) = puVar2;
  iVar3 = ((int)data_006173F0);
  if (puVar2 == (undefined4 *)0x0) {
    do {
      do {
      } while (*(code **)(iVar3 + 0x6c) == (code *)0x0);
      (**(code **)(iVar3 + 0x6c))(((int)data_005A55FC));
    } while( true );
  }
  *puVar2 = param_4;
  return;
}

