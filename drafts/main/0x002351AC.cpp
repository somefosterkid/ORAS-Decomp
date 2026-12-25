//@flags: fpreg
//! 0x002351AC sub_main_002351AC
#include "types.h"
#include "Unk_PooledTree.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D631C[];
extern "C" undefined4 * _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_00556CCC(...);
extern "C" void sub_main_00557818(...);
extern "C" int sub_main_00557E78(...);
extern "C" int sub_main_0056EE40(...);
extern "C" void sub_main_002351AC(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  Unk_PooledTree *tree;
  int iStack_20;
  int iStack_1c;
  undefined1 auStack_18 [8];
  int iVar1_c;
  
  *param_1 = ((int)data_005D631C);
  iVar1 = sub_main_0056EE40(param_1 + 0x18);
  tree = (Unk_PooledTree *)(iVar1 + -0x24);
  {
    int iStack_20;
    int iStack_1c;
    int auStack_18 [2];
    if ((iVar2 = *(int *)(iVar1 + -0x14)) != 0) {
      iVar3 = *(int *)(iVar2 + 8);
      if (!(*(int *)(iVar1 + -0x10) == 0)) {
        iVar2 = *(int *)(iVar2 + 4);
        while (iVar2 != 0) {
          sub_main_00557E78(tree,*(Unk_PooledTreeNode **)(iVar2 + 0xc));
          iVar3 = *(int *)(iVar2 + 8);
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1_c + -0x20);
          *(int *)(iVar1_c + -0x20) = iVar2;
          iVar2 = iVar3;
        }
        *(int *)(*(int *)(iVar1 + -0x14) + 8) = *(int *)(iVar1 + -0x14);
        *(undefined4 *)(*(int *)(iVar1 + -0x14) + 4) = 0;
        *(int *)(*(int *)(iVar1 + -0x14) + 0xc) = *(int *)(iVar1 + -0x14);
        *(undefined4 *)(iVar1 + -0x10) = 0;
      } else {
        while (iVar3 != iVar2) {
          iVar4 = *(int *)(iVar3 + 0xc);
          if (!(*(int *)(iVar3 + 0xc) == 0)) {
            do {
              iVar7 = iVar4;
              iVar4 = *(int *)(iVar7 + 8);
            } while (*(int *)(iVar7 + 8) != 0);
        
          iStack_20 = iVar3;
          sub_main_00557818(&iStack_1c,tree,&iStack_20);
          iVar3 = iVar7;
        } else {
            iVar4 = *(int *)(iVar3 + 4);
            iVar7 = iVar3;
            if (iVar3 == *(int *)(iVar4 + 0xc)) {
              do {
                iVar7 = iVar4;
                iVar4 = *(int *)(iVar7 + 4);
              } while (iVar7 == *(int *)(iVar4 + 0xc));
            }
            if (*(int *)(iVar7 + 0xc) != iVar4) {
              iVar7 = iVar4;
            }
        
          iStack_20 = iVar3;
          sub_main_00557818(&iStack_1c,tree,&iStack_20);
          iVar3 = iVar7;
        }}
      }
      iVar2 = *(int *)(iVar1 + -0x14);
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + -0x20);
      *(int *)(iVar1 + -0x20) = iVar2;
      puVar5 = *(undefined4 **)tree->m_0;
      while (puVar5 != (undefined4 *)0x0) {
        *(undefined4 *)tree->m_0 = *puVar5;
        sub_main_00160F18(puVar5[2]);
        sub_main_00160F18(puVar5);
        puVar5 = *(undefined4 **)tree->m_0;
      }
    }
    iVar2 = *(int *)(iVar1 + -0x30);
    piVar8 = (int *)(iVar1 + -0x40);
    if (iVar2 != 0) {
      iStack_20 = *(int *)(iVar2 + 8);
      iStack_1c = iVar2;
      sub_main_00556CCC(auStack_18,piVar8,&iStack_20,&iStack_1c);
      iVar2 = *(int *)(iVar1 + -0x30);
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + -0x3c);
      *(int *)(iVar1 + -0x3c) = iVar2;
      piVar6 = (int *)*piVar8;
    }
  }
  *(undefined4 *)(iVar1 + -0x60) = ((int)0xE5940000);
  if (*(int *)(iVar1 + -0x44) != 0) {
    *(undefined4 *)(iVar1 + -0x44) = 0;
  }
  puVar5 = _ZN21Unk_main_Member18627CD1Ev((Unk_main_vtable_005DA894 *)(iVar1 + -0x54));
  puVar5[-3] = ((int)0xE1A01005);
  puVar5[-2] = 0;
  return;
}

