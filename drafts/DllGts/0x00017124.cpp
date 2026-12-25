//@flags: fpreg
//! DllGts:0x00017124 sub_DllGts_00017124
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" char * sub_DllGts_00000594(...);
extern "C" void sub_DllGts_000005A4(void* p);
extern "C" void sub_DllGts_0000C9DC(int param_1, int param_2, char *, char *);
extern int data_00004460;
template <class P> static inline int ihvc__DllGts_00017124_4_c(P p) { return (**(code **)(*p + 4))(p); }
extern "C" void sub_DllGts_00017124(int *param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar3_c2;
  char *pcVar3_c;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  switch(param_2_c) {
  case 0:
    param_1[5] = 4;
    param_1[0x10] = 1;
    return;
  case 1:
    param_1[5] = 6;
    param_1[0x10] = 1;
    return;
  case 2:
    *(undefined1 *)param_1[3] = 4;
    iVar7 = param_1[3];
    iVar8 = param_1[2];
    pcVar2 = (char *)sub_DllGts_00000594(0x82,param_1[10]);
    pcVar3 = (char *)sub_DllGts_00000594(0x82,param_1[10]);
    pcVar3_c2 = pcVar3;
    pcVar3_c = pcVar3_c2;
    iVar6 = 0;
    sub_DllGts_0000C9DC(iVar8,iVar7,pcVar2,pcVar3_c);
    iVar7 = *(int *)(iVar7 + 0x444c);
    pcVar4 = pcVar2;
    pcVar5 = pcVar3_c;
    if (0 < iVar7) {
      for (;;) {
        cVar1 = '\0';
        if (*pcVar4 != '\0') {
          cVar1 = *pcVar5;
        }
        if (*pcVar4 != '\0' && cVar1 != '\0') {
          iVar6 = iVar6 + 1;
        }
        iVar7 = iVar7 + -1;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
          if (!(iVar7 != 0)) break;
      }
    }
    sub_DllGts_000005A4(pcVar2);
    sub_DllGts_000005A4(pcVar3_c);
    if (iVar6 != 0) {
      if (*(int *)(0x444CU + param_1[3]) != iVar6) {
        *(undefined1 *)(param_1[3] + 0x4454) = 1;
        *(undefined4 *)(&data_00004460 + param_1[3]) = 0;
      }
      *(undefined1 *)(param_1 + 0xf) = 1;
      return;
    }
    param_1[5] = 8;
    param_1[0x10] = 1;
    return;
  case 3:
                    /* WARNING: Could not recover jumptable at 0x000172a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ihvc__DllGts_00017124_4_c(param_1);
    return;
  case 4:
    *(undefined1 *)(param_1[3] + 0x214) = 0;
    param_1[0x12] = 1;
    return;
  case 5:
    *(undefined1 *)(param_1[3] + 0x214) = 1;
    break;
  case 6:
  case 10:
    break;
  case 7:
    *(undefined1 *)(param_1[3] + 0x215) = 0;
    break;
  case 8:
    *(undefined1 *)(param_1[3] + 0x215) = 1;
    break;
  case 9:
    *(undefined1 *)(param_1[3] + 0x215) = 2;
    break;
  default:
    return;
  }
  param_1[0x12] = 1;
  return;
}

