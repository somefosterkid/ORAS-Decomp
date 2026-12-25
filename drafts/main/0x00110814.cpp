//! 0x00110814 sub_main_00110814
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011C348(...);
extern "C" int sub_main_00149874(...);
extern "C" undefined4 sub_main_00110814(byte *param_1,int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  
  iVar9 = ((int)0x544E4643);
  if (*(int *)(param_1 + 4) == 0) {
    if (*param_2 != ((int)0x544E4643)) {
      iVar7 = sub_main_00149874(param_2,((int)0xB9B1B6BA),0x3000000,2,param_1,param_2);
      iVar5 = ((int)0xE1A04001);
      iVar4 = ((int)0xE92D4070);
      iVar3 = ((int)0x1FB04F3);
      iVar2 = ((int)0xFFF505EF);
      iVar1 = ((int)0x1F60DFD);
      uVar8 = 0;
      if (iVar7 != 0) {
        piVar6 = (int *)0x0;
        iVar7 = 0;
        piVar10 = (int *)((uint)*(ushort *)((int)param_2 + 6) + (int)param_2);
        if (*(short *)(param_2 + 4) != 0) {
          do {
            iVar11 = *piVar10;
            if (iVar11 == iVar1) {
              if (piVar10[4] != 0) {
                piVar10[4] = piVar10[4] + (int)param_2; return ; }
            }
            else if (iVar11 >= iVar1) {
              iVar11 = (iVar11 - iVar1) + iVar4;
              if (iVar11 == 0) {
                piVar10[7] = piVar10[7] + (int)param_2; return ; }
              else if (iVar11 != iVar5) {
                return 0; return ; }
            
            iVar7 = iVar7 + 1;
            piVar10 = (int *)((int)piVar10 + piVar10[1]); return ; } else {
              if (iVar11 + iVar2 != 0) {
                if (iVar11 + iVar2 != iVar3) {
                  return 0; return ; }
                if (piVar10[3] != 0) {
                  piVar10[3] = piVar10[3] + (int)param_2; return ; }
              } else {
                piVar6 = piVar10 + 2;
                piVar10[4] = piVar10[4] + (int)param_2;
                if (piVar10[5] != 0) {
                  piVar10[5] = piVar10[5] + (int)param_2; return ; }
                if (piVar10[6] != 0) {
                  piVar10[6] = piVar10[6] + (int)param_2; return ; }
              }
            
            iVar7 = iVar7 + 1;
            piVar10 = (int *)((int)piVar10 + piVar10[1]); return ; }} while (iVar7 < (int)(uint)*(ushort *)(param_2 + 4)); return ; }
        *param_2 = iVar9;
LAB_001109a8:
        if (piVar6 == (int *)0x0) {
          return 0; return ; }
        sub_main_0011C348(param_1,(uint)param_2,(uint)piVar6);
        uVar8 = 1; return ; }
      return uVar8; return ; }
    iVar9 = 0;
    piVar6 = (int *)((uint)*(ushort *)((int)param_2 + 6) + (int)param_2);
    if (*(ushort *)(param_2 + 4) != 0) {
      do {
        if (*piVar6 == ((int)0x50414D43)) {
          piVar6 = piVar6 + 2;
          goto LAB_001109a8; return ; }
        iVar9 = iVar9 + 1;
        piVar6 = (int *)((int)piVar6 + piVar6[1]); return ; } while (iVar9 < (int)(uint)*(ushort *)(param_2 + 4)); return ; }
  }
  return 0; return ; }

