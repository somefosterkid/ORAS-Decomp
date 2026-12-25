//! 0x00220240 sub_main_00220240
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001797F0(...);
extern "C" int sub_main_00184910(u32 size);
extern "C" int sub_main_002A1F08(void);
extern "C" void *sub_main_002A2318(int, int);
extern "C" int sub_main_002A239C(void* a);
extern int data_00220428;
extern "C" int sub_main_00220240(u8 *param_1,u8 *param_2)
{
  int iVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  void *uVar10;
  bool bVar11;
  
  uVar7 = (uint)*(byte *)(param_2 + 0x84);
  iVar8 = *(int *)(param_2 + 0xd8);
  iVar9 = iVar8;
  if (*(int *)(*(int *)(param_1 + 0x130) + uVar7 * 4) == 0) {
    *(int *)(*(int *)(param_1 + 0x130) + uVar7 * 4) = iVar8;
    iVar9 = 0;
    piVar5 = (int *)(iVar8 + 4);
    do {
      bVar11 = (bool)((void)(piVar5), 1);
    } while (!bVar11);
    *piVar5 = *piVar5 + 1;
  }
  if (*(char *)(param_2 + 100) == '\0') {
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
    if (*(char *)(*(int *)(param_1 + 0x13c) + uVar7) != *(char *)(param_2 + 100)) {
      piVar5 = *(int **)(*(int *)(param_1 + 0x130) + uVar7 * 4);
      if (piVar5 == (int *)0x0) {
        return 0;
      }
      puVar6 = (uint *)(piVar5 + 1);
      do {
        uVar4 = *puVar6 - 1;
        bVar11 = (bool)((void)(puVar6), 1);
      } while (!bVar11);
      *puVar6 = uVar4;
      bVar11 = uVar4 == 0;
      if (bVar11) {
        uVar4 = (uint)*(byte *)(piVar5 + 2);
      }
      if (bVar11 && uVar4 == 0) {
        *(undefined1 *)(piVar5 + 2) = 1;
        (**(code **)(*piVar5 + 4))(piVar5);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x130) + uVar7 * 4) = 0;
      return 0;
    }
  }
  if (iVar9 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x130) + uVar7 * 4);
    if ((*(byte *)(iVar1 + 0x1c) & 4) != 0) {
      uVar4 = *(int *)(iVar1 + 0x10) + *(int *)(iVar9 + 0x10);
      if (data_00220428 < uVar4) {
        iVar1 = sub_main_00184910(0x20);
        if (iVar1 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = sub_main_002A2318(iVar1,uVar4);
        }
        sub_main_002A239C(uVar10);
        piVar5 = *(int **)(*(int *)(param_1 + 0x130) + uVar7 * 4);
        puVar6 = (uint *)(piVar5 + 1);
        do {
          uVar4 = *puVar6 - 1;
          bVar11 = (bool)((void)(puVar6), 1);
        } while (!bVar11);
        *puVar6 = uVar4;
        bVar11 = uVar4 == 0;
        if (bVar11) {
          uVar4 = (uint)*(byte *)(piVar5 + 2);
        }
        if (bVar11 && uVar4 == 0) {
          *(undefined1 *)(piVar5 + 2) = 1;
          (**(code **)(*piVar5 + 4))(piVar5);
        }
        *(void * *)(*(int *)(param_1 + 0x130) + uVar7 * 4) = uVar10;
      }
      else {
        iVar1 = sub_main_002A1F08();
        if (iVar1 == 0) {
          return 0;
        }
      }
    }
    sub_main_001797F0(*(undefined4 *)(*(int *)(param_1 + 0x130) + uVar7 * 4),
                      *(int *)(iVar9 + 0xc) + *(int *)(iVar9 + 0x18),*(undefined4 *)(iVar9 + 0x10),
                      0xffffffff);
  }
  if (iVar8 == 0) {
    pcVar2 = (char *)(*(int *)(param_1 + 0x13c) + uVar7);
    cVar3 = *pcVar2 + '\x01';
    *pcVar2 = cVar3;
    if (cVar3 == '\0') {
      *(undefined1 *)(*(int *)(param_1 + 0x13c) + uVar7) = 1;
    }
  }
  return iVar8;
}

