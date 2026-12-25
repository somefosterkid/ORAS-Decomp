//! 0x005200A0 sub_main_005200A0
#include "types.h"
#include "main/Unk_sub_00520FE4_Arg2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00520FE4(int, int, Unk_sub_00520FE4_Arg2 *);
extern "C" int sub_main_00520FF8(int, int, int, int, int, int, code * *);
extern "C" undefined4 sub_main_005200A0(s32 unused1, s32 unused, uint param_1, int *param_2, int *param_3, int *param_4)
{
  int *param_2_c = param_2;
  int *param_3_c = param_3;
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  Unk_sub_00520FE4_Arg2 UStack_3c;
  code *pcStack_38;
  uint uStack_34;
  int *piStack_30;
  int *piStack_2c;
  int *piStack_28;
  
  UStack_3c.m_0 = 0;
  pcStack_38 = (code *)0x0;
  uStack_34 = param_1;
  piStack_30 = param_2_c;
  piStack_2c = param_3_c;
  piStack_28 = param_4;
  iVar2 = sub_main_00520FF8(param_1,6,0,6,0,1,&pcStack_38);
  pcVar1 = pcStack_38;
  uVar6 = ((undefined4)0x2718);
  if (((iVar2 == 0) && (uVar3 = sub_main_00520FE4(uStack_34,6,&UStack_3c), uVar3 == 0)) &&
     (piVar4 = (int *)(*pcVar1)(UStack_3c.m_0), piVar4 != (int *)0x0)) {
    iVar5 = *param_2_c;
    iVar2 = *piVar4;
    while (uVar6 = ((undefined4)0x271B), iVar2 != -1) {
      if (iVar5 != -1 && iVar2 == iVar5) {
        *param_3_c = piVar4[1];
        *param_4 = piVar4[2];
LAB_0051ff90:
        if (*piVar4 == -1) {
          return ((undefined4)0x271B);
        }
        return 0;
      }
      if (((iVar5 == -1) && (piVar4[1] == *param_3_c)) && (piVar4[2] == *param_4)) {
        *param_2_c = *piVar4;
        goto LAB_0051ff90;
      }
      piVar4 = piVar4 + 3;
      iVar2 = *piVar4;
    }
  }
  return uVar6;
}

