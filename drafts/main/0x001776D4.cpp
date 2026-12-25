//! 0x001776D4 sub_main_001776D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 * data_001778D8;
extern undefined4 * data_001778E0;
extern "C" bool sub_main_001776D4(s32 unused1, s32 unused, int param_1, int *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  
  iVar3 = ((int)0xE12FFF1E);
  puVar1 = data_001778D8;
  bVar6 = true;
  pcVar5 = (code *)*data_001778D8;
  if (param_1 != ((int)0x30091)) {
    if (param_1 < ((int)0x30091)) {
      param_1 = param_1 + ((int)0xE12FFF1E) * -0x10000;
      if (param_1 != 0) {
        if (param_1 != 0x10000) {
          if (param_1 != 0x20000) {
            return true;
          }
          iVar2 = 0x30000;
        } else {
          iVar2 = 0x20000;
        }
        param_2[0xf] = iVar2;
        if (!(pcVar5 == (code *)0x0)) {
          iVar2 = (*pcVar5)(iVar2,iVar3,param_2[0x10],param_2[8]);
        } else {
          iVar2 = 0;
        }
        *param_2 = iVar2;
        pcVar5 = (code *)*puVar1;
        if (!(pcVar5 == (code *)0x0)) {
          iVar2 = (*pcVar5)(0x10000,iVar3,param_2[0x10],param_2[8]);
        } else {
          iVar2 = 0;
        }
        iVar4 = *param_2;
        param_2[1] = iVar2;
        puVar1 = data_001778E0;
        if (iVar4 == 0 || iVar2 == 0) {
          bVar6 = false;
          if (iVar4 != 0) {
            pcVar5 = (code *)*data_001778E0;
          }
          if (iVar4 != 0 && pcVar5 != (code *)0x0) {
            (*pcVar5)(param_2[0xf],iVar3,param_2[0x10]);
          }
          if (param_2[1] != 0) {
            pcVar5 = (code *)*puVar1;
          }
          if (param_2[1] != 0 && pcVar5 != (code *)0x0) {
            (*pcVar5)(0x10000,iVar3,param_2[0x10]);
          }
        }
      } else {
        if (!(pcVar5 == (code *)0x0)) {
          iVar3 = (*pcVar5)(0x10000,((int)0xE12FFF1E),param_2[0x10],param_2[8]);
        } else {
          iVar3 = 0;
        }
        bVar6 = iVar3 != 0;
        param_2[1] = iVar3;
        *param_2 = iVar3;
      }
    }
    else if (param_1 - ((int)0x30091) == 0x10000 || param_1 - ((int)0x30091) == 0x20000) {
      if (param_1 != 0x2020000) {
        iVar2 = 0x30000;
      } else {
        iVar2 = 0x20000;
      }
      param_2[0xf] = iVar2;
      if (!(pcVar5 == (code *)0x0)) {
        iVar3 = (*pcVar5)(iVar2,iVar3,param_2[0x10],param_2[8]);
      } else {
        iVar3 = 0;
      }
      bVar6 = iVar3 != 0;
      *param_2 = iVar3;
    }
  }
  return bVar6;
}

