//! 0x0016F044 sub_main_0016F044
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 *data_00616D84;
extern undefined4 data_00616D88[];
extern u8 data_0016F1D8[];
extern "C" bool sub_main_0016F044(undefined4 *param_1)
{
  undefined4 *param_1_c = param_1;
  undefined4 *puVar1;
  u8 *uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  bool bVar7;
  
  uVar2 = data_0016F1D8;
  puVar1 = data_00616D84;
  bVar7 = true;
  piVar5 = (int *)param_1_c[2];
  iVar3 = piVar5[6];
  pcVar6 = (code *)*data_00616D84;
  if (iVar3 != ((int)0x2010000)) {
    if (iVar3 < ((int)0x2010000)) {
      if (iVar3 == 0x1010000) {
        if (pcVar6 == (code *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (*pcVar6)(0x10000,data_0016F1D8,*param_1_c,piVar5[3]);
        }
        bVar7 = iVar3 != 0;
        piVar5[1] = iVar3;
        *piVar5 = iVar3;
      }
      else {
        if (iVar3 == 0x1020000) {
          iVar3 = 0x20000;
        }
        else {
          if (iVar3 != 0x1030000) {
            return true;
          }
          iVar3 = 0x30000;
        }
        piVar5[5] = iVar3;
        if (pcVar6 == (code *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (*pcVar6)(iVar3,uVar2,*param_1_c,piVar5[3]);
        }
        *piVar5 = iVar3;
        pcVar6 = (code *)*puVar1;
        if (pcVar6 == (code *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (*pcVar6)(0x10000,uVar2,*param_1_c,piVar5[3]);
        }
        iVar4 = *piVar5;
        piVar5[1] = iVar3;
        puVar1 = data_00616D88;
        if (iVar4 == 0 || iVar3 == 0) {
          bVar7 = false;
          if (iVar4 != 0) {
            pcVar6 = (code *)*data_00616D88;
          }
          if (iVar4 != 0 && pcVar6 != (code *)0x0) {
            (*pcVar6)(piVar5[5],uVar2,*param_1_c);
          }
          if (piVar5[1] != 0) {
            pcVar6 = (code *)*puVar1;
          }
          if (piVar5[1] != 0 && pcVar6 != (code *)0x0) {
            (*pcVar6)(0x10000,uVar2,*param_1_c);
          }
        }
      }
    }
    else if (iVar3 - ((int)0x2010000) == 0x10000 || iVar3 - ((int)0x2010000) == 0x20000) {
      if (iVar3 == 0x2020000) {
        iVar3 = 0x20000;
      }
      else {
        iVar3 = 0x30000;
      }
      piVar5[5] = iVar3;
      if (pcVar6 == (code *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*pcVar6)(iVar3,uVar2,*param_1_c,piVar5[3]);
      }
      bVar7 = iVar3 != 0;
      *piVar5 = iVar3;
    }
  }
  return bVar7;
}

