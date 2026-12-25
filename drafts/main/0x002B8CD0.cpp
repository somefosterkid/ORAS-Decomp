//@flags: fpregO2
//! 0x002B8CD0 sub_main_002B8CD0
#include "types.h"
#include "Unk_main_vtable_005DADA0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined1 *sub_main_002B84F4(Unk_main_vtable_005DADA0 *, int, short *, int, int, int);
extern "C" int sub_main_002B9A4C(...);
extern "C" void sub_main_002B9D38(...);
//! 0x002B8CD0 sub_main_002B8CD0
extern "C" undefined4 sub_main_002B8CD0(Unk_main_vtable_005DADA0 *param_1,int param_2,int *param_3,int param_4, uint param_5)
{
  int k86 = 2;
  int k12 = 0x80;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  int aiStack_68 [17];
  
  iVar1 = 0;
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 2;
    u32* p_2c5 = &param_1->m_2c;
    aiStack_68[iVar1] = (*p_2c5) + iVar1 * 0x80;
    aiStack_68[iVar1 + 1] = (*p_2c5) + (iVar1 + 1) * k12;
    iVar1 = iVar1 + k86;
  } while (iVar3 < 0x10);
  for (uVar4 = 0; uVar4 < param_5; uVar4 = uVar4 + 1) {
      if (*(int *)(param_4 + uVar4 * 4) == 0) {
        return 0xe0e0ebf6;
      }
      sub_main_002B9D38(aiStack_68[uVar4],0x40);
  }
  if ((param_1->m_1a == 0) && (uVar4 = 0, param_5 != 0)) {
    do {
      iVar1 = sub_main_002B9A4C(param_1,aiStack_68[uVar4],0x40);
      if (iVar1 != 0) {
        *(uint *)(param_2 + uVar4 * 4) = *(uint *)(param_2 + uVar4 * 4) | 1 << param_1->m_1b;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_5);
  }
  uVar4 = (**(code **)(*param_3 + 0x24))(param_3);
  if (((uVar4 < 2) || (0x4000 < (int)uVar4)) ||
     (uVar2 = (**(code **)(*param_3 + 0x2c))(param_3,param_1->m_24,uVar4), uVar2 != uVar4)) {
    return 0xd820ebec;
  }
  psVar6 = (short *)param_1->m_24;
  if (!(*psVar6 != -0x101)) {
    iVar3 = 1;
    iVar1 = 1;
    if (2 < uVar4) {
      do {
        if (psVar6[iVar3] != 10) {
          iVar5 = iVar3;
          if (psVar6[iVar3] == 0) {
            return 0xf820ebf0;
          }
      
        iVar3 = iVar5 + 1;
      }} while ((uint)(iVar3 * 2) < uVar4);
      if (iVar5 == iVar1) {
        return 0;
      }
    }
    sub_main_002B84F4(param_1,param_2,psVar6 + iVar1,iVar3 - iVar1,(int)aiStack_68,param_5);
    return 0;
  }
  else {
    return 0xf820ebf0;
  }
}

