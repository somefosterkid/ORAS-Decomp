//! 0x00320724 sub_main_00320724
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00320724 sub_main_00320724
extern "C" undefined4 sub_main_00320724(int *param_1,int *param_2)
{
  int* param_1_c78 = param_1;
  bool bVar7;
  int* param_1_c42 = param_1_c78;
  int iVar3;
  short sVar1;
  uint uVar2;
  uint uVar4;
  short *psVar5;
  int iVar6;
  
  
  iVar6 = *param_1_c42;
  uVar2 = param_1_c42[2];
  iVar3 = *(int *)(iVar6 + 4);
  while( true ) {
    int * param_1_c42_t25 = param_1_c42;
    int * param_1_c42_t25_t4 = param_1_c42_t25;
    uVar4 = param_1_c42_t25_t4[1];
    bVar7 = uVar4 < uVar2;
    if (bVar7) {
      uVar4 = param_1_c42[3];
    }
    if (!bVar7 || uVar2 >= uVar4) {
      return 0;
    }
    param_2[1] = uVar2;
    *param_2 = iVar6;
    *(bool *)(param_2 + 3) = (*(uint *)(iVar3 + uVar2 * 0xc) & 0xff000000) != 0;
    psVar5 = (short *)(*(int *)(iVar6 + 0x10) + (*(uint *)(iVar3 + uVar2 * 0xc) & 0xffffff));
    param_2[2] = (int)psVar5;
    if ((sVar1 = *psVar5) == 0x2e) {
      psVar5 = (short *)(uint)(ushort)psVar5[1];
    }
    if (sVar1 != 0x2e || psVar5 != (short *)0x0) break;
    uVar2 = uVar2 + 1;
  }
  iVar3 = (!((*(uint *)(iVar3 + uVar2 * 0xc) & 0xff000000) == 0)) ? *(int *)(iVar3 + uVar2 * 0xc + 8) : 1 + uVar2;
  param_1_c42[2] = iVar3;
  return 1;
}

