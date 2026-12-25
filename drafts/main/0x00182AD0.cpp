//! 0x00182AD0 sub_main_00182AD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017D154(int param_1,undefined4 param_2,int param_3,int param_4,int param_5, undefined4 param_6,int *param_7);
extern u32 data_00616D80[];
extern u32 data_00182B50[];
extern u8 data_0061E3DC[];
extern u32 data_00616D88[];
extern u32 data_00616D84[];
extern "C" void sub_main_00182AD0(uint param_1,int param_2,int param_3,int param_4)
{
  int param_2_c = param_2;
  u8 *uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  bool bVar5;
  bool bVar6;
  
  uVar1 = data_0061E3DC;
  param_1 = param_1 & 0xffff0000;
  bVar5 = param_1 == 0;
  if (bVar5) {
    param_1 = 0x20000;
  }
  puVar4 = (uint *)*data_00616D80;
  if ((bVar5) || (param_1 == 0x20000 || param_1 == 0x30000)) {
    piVar3 = *(int **)(*data_00182B50 + 0xc);
    if (*piVar3 != 0) {
      iVar2 = piVar3[5];
      bVar5 = iVar2 == param_2_c;
      if (bVar5) {
        iVar2 = piVar3[3];
      }
      if (bVar5 && iVar2 == param_3) {
        bVar6 = piVar3[4] == param_4;
      } else {
        bVar6 = bVar5 && iVar2 == param_3;
      }
      if (bVar6) {
        return;
      }
      if ((code *)*data_00616D88 != (code *)0x0) {
        (*(code *)*data_00616D88)(piVar3[0xf],data_0061E3DC,piVar3[0x10]);
      }
      *piVar3 = 0;
    }
    sub_main_0017D154(param_3,param_4,param_2_c,0,1,0,piVar3);
    if ((code *)*data_00616D84 == (code *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)*data_00616D84)(param_1,uVar1,piVar3[0x10],piVar3[8]);
    }
    *piVar3 = iVar2;
    piVar3[0xf] = param_1;
    *puVar4 = *puVar4 | 1;
  }
  return;
}

