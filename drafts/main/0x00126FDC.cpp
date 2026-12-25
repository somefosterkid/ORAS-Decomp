//@flags: O1
//! 0x00126FDC sub_main_00126FDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern char data_0068EBAC[];
extern "C" int sub_main_00126FDC(undefined4 param_1,uint param_2)
{
  int iVar1;
  short sVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  short *psVar12;
  
  iVar5 = ((int)0xE594015C);
  pcVar3 = data_0068EBAC;
  if (*data_0068EBAC == '\0') {
    psVar8 = *(short **)(data_0068EBAC + 4);
    iVar7 = 0;
    do {
      iVar11 = iVar5 + iVar7 * 0x200;
      iVar4 = 0;
      sVar2 = *psVar8;
      while (sVar2 != 0) {
        psVar6 = psVar8 + iVar4;
        iVar1 = iVar4 * 2;
        iVar4 = iVar4 + 1;
        *(short *)(iVar11 + iVar1) = *psVar6;
        sVar2 = psVar8[iVar4];
      }
      psVar6 = (short *)(iVar11 + iVar4 * 2);
      *psVar6 = psVar8[iVar4];
      psVar12 = *(short **)(pcVar3 + iVar7 * 4 + 8);
      iVar4 = 0;
      sVar2 = *psVar12;
      while (sVar2 != 0) {
        psVar9 = psVar12 + iVar4;
        psVar10 = psVar6 + iVar4;
        iVar4 = iVar4 + 1;
        *psVar10 = *psVar9;
        sVar2 = psVar12[iVar4];
      }
      iVar7 = iVar7 + 1;
      psVar6[iVar4] = psVar12[iVar4];
    } while (iVar7 < 4);
    *pcVar3 = '\x01';
  }
  if (param_2 < 4) {
    iVar5 = iVar5 + param_2 * 0x200;
  }
  else {
    iVar5 = 0;
  }
  return iVar1;
}

