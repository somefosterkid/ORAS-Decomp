//! 0x0026C754 sub_main_0026C754
#include "types.h"
#include "Unk_PooledTree.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00551CEC(int *, Unk_PooledTree *, int *);
extern "C" void sub_main_0026C754(u8 *param_1)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_18;
  int iStack_14;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 8);
  if (iVar5 != *(int *)(param_1 + 0x14)) {
    do {
      piVar4 = *(int **)(iVar5 + 0x18);
      puVar3 = (uint *)(piVar4 + 1);
      do {
        uVar1 = *puVar3 - 1;
        bVar7 = (bool)((void)(puVar3), 1);
      } while (!bVar7);
      *puVar3 = uVar1;
      bVar7 = uVar1 == 0;
      if (bVar7) {
        uVar1 = (uint)*(byte *)(piVar4 + 2);
      }
      if (bVar7 && uVar1 == 0) {
        *(undefined1 *)(piVar4 + 2) = 1;
        (**(code **)(*piVar4 + 4))(piVar4);
      }
      iVar2 = *(int *)(iVar5 + 0xc);
      if (*(int *)(iVar5 + 0xc) == 0) {
        iVar2 = *(int *)(iVar5 + 4);
        iVar6 = iVar5;
        if (iVar5 == *(int *)(iVar2 + 0xc)) {
          do {
            iVar6 = iVar2;
            iVar2 = *(int *)(iVar6 + 4);
          } while (iVar6 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar6 + 0xc) != iVar2) {
          iVar6 = iVar2;
        }
      }
      else {
        do {
          iVar6 = iVar2;
          iVar2 = *(int *)(iVar6 + 8);
        } while (*(int *)(iVar6 + 8) != 0);
      }
      iStack_18 = iVar5;
      sub_main_00551CEC(&iStack_14,(Unk_PooledTree *)(param_1 + 4),&iStack_18);
      iVar5 = iVar6;
    } while (iVar6 != *(int *)(param_1 + 0x14));
  }
  return;
}

