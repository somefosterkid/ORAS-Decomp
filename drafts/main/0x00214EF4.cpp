//@flags: O2
//! 0x00214EF4 sub_main_00214EF4
#include "types.h"
#include "Unk_PooledTree.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" void sub_main_0018F728(undefined4 *param_1, Unk_PooledTree *, int *param_3, int *param_4);
extern "C" void sub_main_00214EF4(u8 *param_1,u8 *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iStack_20;
  int iStack_1c;
  undefined4 auStack_18 [2];
  
  iStack_1c = *(int *)(param_1 + 0x14);
  if (*(int *)(iStack_1c + 4) != 0) {
    iVar2 = *(int *)(param_2 + 8);
    iVar1 = *(int *)(iStack_1c + 4);
    do {
      iVar3 = *(int *)(iVar1 + 0x18);
      bVar5 = *(ushort *)(iVar1 + 0x16) < *(ushort *)(param_2 + 6);
      if ((int)(iVar3 - (iVar2 + (uint)bVar5)) < 0 ==
          (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar5))) {
        iVar3 = *(int *)(iVar1 + 8);
        iStack_1c = iVar1;
      }
      else {
        iVar3 = *(int *)(iVar1 + 0xc);
      }
      iVar1 = iVar3;
    } while (iVar3 != 0);
  }
  iStack_20 = *(int *)(param_1 + 0x14);
  iVar1 = iStack_1c;
  if (*(int *)(iStack_20 + 4) != 0) {
    iVar3 = *(int *)(param_2 + 8);
    iVar2 = *(int *)(iStack_20 + 4);
    do {
      iVar4 = *(int *)(iVar2 + 0x18);
      bVar5 = *(ushort *)(param_2 + 6) < *(ushort *)(iVar2 + 0x16);
      if ((int)(iVar3 - (iVar4 + (uint)bVar5)) < 0 ==
          (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)bVar5))) {
        iVar4 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar2 + 8);
        iStack_20 = iVar2;
      }
      iVar2 = iVar4;
    } while (iVar4 != 0);
  }
  while (iVar1 != iStack_20) {
    iVar2 = *(int *)(iVar1 + 0xc);
    if (*(int *)(iVar1 + 0xc) == 0) {
      iVar2 = *(int *)(iVar1 + 4);
      if (iVar1 == *(int *)(iVar2 + 0xc)) {
        do {
          iVar1 = iVar2;
          iVar2 = *(int *)(iVar1 + 4);
        } while (iVar1 == *(int *)(iVar2 + 0xc));
      }
      if (*(int *)(iVar1 + 0xc) != iVar2) {
        iVar1 = iVar2;
      }
    }
    else {
      do {
        iVar1 = iVar2;
        iVar2 = *(int *)(iVar1 + 8);
      } while (iVar2 != 0);
    }
  }
  sub_main_0018F728(auStack_18,(Unk_PooledTree *)(param_1 + 4),&iStack_1c,&iStack_20);
  return;
}

