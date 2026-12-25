//! 0x0055234C sub_main_0055234C
#include "types.h"
#include "Unk_PooledTree.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00551CEC(int *param_1, Unk_PooledTree *, int *param_3);
extern "C" int sub_main_00552484(...);
extern "C" void sub_main_0055234C(undefined4 *param_1,Unk_PooledTree *param_2,int *param_3,int *param_4)
{
  Unk_PooledTreeNode *pUVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  Unk_PooledTreeNode *pUVar6;
  bool bVar7;
  int iStack_20;
  int aiStack_1c [2];
  
  *(void * *)param_1 = param_2[2].m_0;
  pvVar2 = param_2[2].m_0;
  pvVar5 = *(void **)((int)pvVar2 + 8);
  bVar7 = (void *)*param_3 != pvVar5;
  if (!bVar7) {
    pvVar5 = (void *)*param_4;
  }
  if ((bVar7 || pvVar5 != pvVar2) || (param_2[2].m_free == (Unk_PooledTreeNode *)0x0)) {
    while (aiStack_1c[0] = *param_3, aiStack_1c[0] != *param_4) {
      iVar3 = *(int *)(aiStack_1c[0] + 0xc);
      if (iVar3 == 0) {
        iVar4 = *(int *)(aiStack_1c[0] + 4);
        iVar3 = iVar4;
        if (aiStack_1c[0] == *(int *)(iVar4 + 0xc)) {
          do {
            *param_3 = iVar3;
            iVar4 = *(int *)(iVar3 + 4);
            bVar7 = iVar3 == *(int *)(iVar4 + 0xc);
            iVar3 = iVar4;
          } while (bVar7);
        }
        if (*(int *)(*param_3 + 0xc) != iVar4) {
          *param_3 = iVar4;
        }
      }
      else {
        do {
          *param_3 = iVar3;
          iVar3 = *(int *)(iVar3 + 8);
        } while (iVar3 != 0);
      }
      sub_main_00551CEC(&iStack_20,param_2,aiStack_1c);
      *param_1 = iStack_20;
    }
  }
  else {
    pUVar1 = *(Unk_PooledTreeNode **)((int)pvVar2 + 4);
    while (pUVar1 != (Unk_PooledTreeNode *)0x0) {
      sub_main_00552484(param_2,pUVar1->m_right);
      pUVar6 = pUVar1->m_left;
      pUVar1->m_right = param_2->m_free;
      param_2->m_free = pUVar1;
      pUVar1 = pUVar6;
    }
    *(void **)((int)param_2[2].m_0 + 8) = param_2[2].m_0;
    *(undefined4 *)((int)param_2[2].m_0 + 4) = 0;
    *(void **)((int)param_2[2].m_0 + 0xc) = param_2[2].m_0;
    param_2[2].m_free = (Unk_PooledTreeNode *)0x0;
    *(void * *)param_1 = param_2[2].m_0;
  }
  return;
}

