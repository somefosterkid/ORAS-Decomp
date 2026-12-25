//! 0x0010E770 sub_main_0010E770
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_flow_00131FE0_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" void sub_main_001216A4(int, int, int, int, char *);
extern "C" uint sub_main_00132128(...);
extern "C" void sub_main_0010E770(char *param_1,int param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int xo_r1;
  undefined4 xo_r1_00;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  if ((*param_1 != '\0') &&
     (iVar1 = *(int *)(param_1 + 0x20), *(uint *)(param_1 + 0x20) = iVar1 + 1U, 0x14 <= iVar1 + 1U))
  {
    param_1[0x20] = '\0';
    param_1[0x21] = '\0';
    param_1[0x22] = '\0';
    param_1[0x23] = '\0';
    armintr_svc40();
    uVar2 = *(uint *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 0xc);
    if ((int)(param_2 - (iVar1 + (uint)(uVar2 != 0))) < 0 ==
        (SBORROW4(param_2,iVar1) != SBORROW4(param_2 - iVar1,(uint)(uVar2 != 0)))) {
      *(int *)(param_1 + 0xc) = param_2;
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      iVar1 = param_2;
      uVar2 = 0;
    }
    else {
      iVar1 = iVar1 + param_2;
    }
    pcVar6 = param_1;
    uVar3 = sub_main_00132128((Unk_main_flow_00131FE0_A0 *)(uVar2 - *(uint *)(param_1 + 0x18)), iVar1 - (*(int *)(param_1 + 0x1c) +
                                      (uint)(uVar2 < *(uint *)(param_1 + 0x18))), 0xffb0ff0);
    uVar4 = *(uint *)(param_1 + 0x10);
    iVar5 = *(int *)(param_1 + 0x14);
    if ((int)(iVar5 - (xo_r1 + (uint)(uVar4 < uVar3))) < 0 !=
        (SBORROW4(iVar5,xo_r1) != SBORROW4(iVar5 - xo_r1,(uint)(uVar4 < uVar3)))) {
      sub_main_001216A4(param_2,uVar3 - uVar4,uVar4,iVar5,pcVar6);
      if (*(uint *)(param_1 + 8) == uVar2 && *(int *)(param_1 + 0xc) == iVar1) {
        *(uint *)(param_1 + 0x10) = uVar3;
        *(int *)(param_1 + 0x14) = xo_r1;
      }
      else {
        param_1[0x18] = '\0';
        param_1[0x19] = '\0';
        param_1[0x1a] = '\0';
        param_1[0x1b] = '\0';
        *(int *)(param_1 + 0x1c) = param_2;
        iVar1 = sub_main_00132128((Unk_main_flow_00131FE0_A0 *)0x0, param_2, 0xffb0ff0);
        *(int *)(param_1 + 0x10) = iVar1;
        *(undefined4 *)(param_1 + 0x14) = xo_r1_00;
        param_1[8] = '\0';
        param_1[9] = '\0';
        param_1[10] = '\0';
        param_1[0xb] = '\0';
        *(int *)(param_1 + 0xc) = param_2;
      }
    }
  }
  return;
}

