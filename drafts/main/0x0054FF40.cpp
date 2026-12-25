//! 0x0054FF40 sub_main_0054FF40
#include "types.h"
#include "Unk_PooledTree.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0054FF40(int *param_1,Unk_PooledTree *param_2,int *param_3)
{
  byte bVar1;
  Unk_PooledTreeNode *pUVar2;
  Unk_PooledTreeNode *pUVar3;
  Unk_PooledTreeNode *pUVar4;
  Unk_PooledTreeNode *pUVar5;
  Unk_PooledTreeNode *pUVar6;
  Unk_PooledTreeNode *pUVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  Unk_PooledTreeNode *ua_r8;
  int iVar11;
  bool bVar12;
  
  iVar11 = *param_3;
  if (iVar11 == *(int *)param_2[2].unk_0) {
    *param_1 = *(int *)param_2[2].unk_0;
    return;
  }
  iVar8 = *(int *)(iVar11 + 0xc);
  if (*(int *)(iVar11 + 0xc) == 0) {
    iVar8 = *(int *)(iVar11 + 4);
    if (iVar11 == *(int *)(iVar8 + 0xc)) {
      do {
        iVar11 = iVar8;
        iVar8 = *(int *)(iVar11 + 4);
      } while (iVar11 == *(int *)(iVar8 + 0xc));
    }
    if (*(int *)(iVar11 + 0xc) != iVar8) {
      iVar11 = iVar8;
    }
  }
  else {
    do {
      iVar11 = iVar8;
      iVar8 = *(int *)(iVar11 + 8);
    } while (*(int *)(iVar11 + 8) != 0);
  }
  pUVar6 = (Unk_PooledTreeNode *)*param_3;
  pUVar7 = pUVar6->m_left;
  pUVar3 = pUVar6->m_right;
  pUVar4 = pUVar6;
  if (pUVar7 == (Unk_PooledTreeNode *)0x0) {
    pUVar5 = pUVar3;
    if (pUVar3 != (Unk_PooledTreeNode *)0x0) goto LAB_0054fdec;
    pUVar5 = *(Unk_PooledTreeNode **)(pUVar6->unk_0 + 4);
    if (*(Unk_PooledTreeNode **)param_2[2].unk_0 == pUVar5) {
      (*(Unk_PooledTreeNode **)param_2[2].unk_0)->m_right = pUVar5;
      *(Unk_PooledTreeNode **)(*(int *)param_2[2].unk_0 + 8) = pUVar5;
      *(undefined4 *)(*(int *)param_2[2].unk_0 + 4) = 0;
    }
    else if (pUVar5->m_left == pUVar6) {
      pUVar5->m_left = (Unk_PooledTreeNode *)0x0;
      if (*(Unk_PooledTreeNode **)(*(int *)param_2[2].unk_0 + 8) == pUVar6) {
        *(Unk_PooledTreeNode **)(*(int *)param_2[2].unk_0 + 8) = pUVar5;
      }
    }
    else {
      pUVar5->m_right = (Unk_PooledTreeNode *)0x0;
      if (*(Unk_PooledTreeNode **)(*(int *)param_2[2].unk_0 + 0xc) == pUVar6) {
        *(Unk_PooledTreeNode **)(*(int *)param_2[2].unk_0 + 0xc) = pUVar5;
      }
    }
  }
  else {
    pUVar5 = pUVar7;
    if (pUVar3 != (Unk_PooledTreeNode *)0x0) {
      pUVar4 = pUVar3->m_left;
      while (pUVar4 != (Unk_PooledTreeNode *)0x0) {
        pUVar3 = pUVar3->m_left;
        pUVar4 = pUVar3->m_left;
      }
      pUVar5 = pUVar3->m_right;
      pUVar4 = pUVar3;
    }
LAB_0054fdec:
    if (pUVar4 == pUVar6) {
      *(undefined4 *)(pUVar5->unk_0 + 4) = *(undefined4 *)(pUVar4->unk_0 + 4);
      if (*(Unk_PooledTreeNode **)(*(int *)param_2[2].unk_0 + 4) == pUVar6) {
        *(Unk_PooledTreeNode **)(*(int *)param_2[2].unk_0 + 4) = pUVar5;
      }
      else {
        iVar8 = *(int *)(pUVar6->unk_0 + 4);
        if (*(Unk_PooledTreeNode **)(iVar8 + 8) == pUVar6) {
          *(Unk_PooledTreeNode **)(iVar8 + 8) = pUVar5;
        }
        else {
          *(Unk_PooledTreeNode **)(iVar8 + 0xc) = pUVar5;
        }
      }
      iVar8 = *(int *)param_2[2].unk_0;
      if (*(Unk_PooledTreeNode **)(iVar8 + 8) == pUVar6) {
        if (pUVar6->m_right == (Unk_PooledTreeNode *)0x0) {
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(pUVar6->unk_0 + 4);
        }
        else {
          pUVar7 = pUVar5->m_left;
          pUVar3 = pUVar5;
          while (pUVar2 = pUVar7, pUVar2 != (Unk_PooledTreeNode *)0x0) {
            pUVar3 = pUVar2;
            pUVar7 = pUVar2->m_left;
          }
          *(Unk_PooledTreeNode **)(iVar8 + 8) = pUVar3;
          ua_r8 = (Unk_PooledTreeNode *)0x0;
        }
      }
      iVar8 = *(int *)param_2[2].unk_0;
      if (*(Unk_PooledTreeNode **)(iVar8 + 0xc) == pUVar6) {
        if (pUVar6->m_left == (Unk_PooledTreeNode *)0x0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(pUVar6->unk_0 + 4);
        }
        else {
          pUVar6 = pUVar5->m_right;
          pUVar3 = pUVar5;
          while (pUVar7 = pUVar6, pUVar7 != (Unk_PooledTreeNode *)0x0) {
            pUVar3 = pUVar7;
            pUVar6 = pUVar7->m_right;
          }
          *(Unk_PooledTreeNode **)(iVar8 + 0xc) = pUVar3;
        }
      }
    }
    else {
      *(Unk_PooledTreeNode **)(pUVar7->unk_0 + 4) = pUVar4;
      pUVar4->m_left = pUVar6->m_left;
      if (pUVar6->m_right == pUVar4) {
        if (pUVar5 != (Unk_PooledTreeNode *)0x0) {
          *(Unk_PooledTreeNode **)(pUVar5->unk_0 + 4) = pUVar4;
        }
      }
      else {
        if (pUVar5 != (Unk_PooledTreeNode *)0x0) {
          *(undefined4 *)(pUVar5->unk_0 + 4) = *(undefined4 *)(pUVar4->unk_0 + 4);
        }
        *(Unk_PooledTreeNode **)(*(int *)(pUVar4->unk_0 + 4) + 8) = pUVar5;
        pUVar4->m_right = pUVar6->m_right;
        *(Unk_PooledTreeNode **)(pUVar6->m_right->unk_0 + 4) = pUVar4;
      }
      if (*(Unk_PooledTreeNode **)(*(int *)param_2[2].unk_0 + 4) == pUVar6) {
        *(Unk_PooledTreeNode **)(*(int *)param_2[2].unk_0 + 4) = pUVar4;
      }
      else {
        iVar8 = *(int *)(pUVar6->unk_0 + 4);
        if (*(Unk_PooledTreeNode **)(iVar8 + 8) == pUVar6) {
          *(Unk_PooledTreeNode **)(iVar8 + 8) = pUVar4;
        }
        else {
          *(Unk_PooledTreeNode **)(iVar8 + 0xc) = pUVar4;
        }
      }
      if (pUVar5 == (Unk_PooledTreeNode *)0x0) {
        pUVar5 = pUVar4;
      }
      *(undefined4 *)(pUVar4->unk_0 + 4) = *(undefined4 *)(pUVar6->unk_0 + 4);
      bVar1 = pUVar4->unk_0[0];
      pUVar4->unk_0[0] = pUVar6->unk_0[0];
      pUVar6->unk_0[0] = bVar1;
      pUVar4 = pUVar6;
    }
  }
  pUVar3 = *(Unk_PooledTreeNode **)param_2[2].unk_0;
  bVar12 = pUVar3 != pUVar5;
  if (bVar12) {
    pUVar3 = (Unk_PooledTreeNode *)(uint)pUVar4->unk_0[0];
  }
  if (!bVar12 || pUVar3 == (Unk_PooledTreeNode *)0x0) goto LAB_00550150;
  while( true ) {
    if ((*(Unk_PooledTreeNode **)(*(int *)param_2[2].unk_0 + 4) == pUVar5) ||
       (pUVar5->unk_0[0] != 1)) goto LAB_0055014c;
    pUVar3 = *(Unk_PooledTreeNode **)(pUVar5->unk_0 + 4);
    pUVar6 = pUVar3->m_left;
    if (pUVar6 != pUVar5) break;
    pUVar6 = pUVar3->m_right;
    if (pUVar6 == (Unk_PooledTreeNode *)0x0) {
LAB_00550108:
      pUVar5->unk_0[0] = 0;
      pUVar5 = pUVar3;
    }
    else {
      if (pUVar6->unk_0[0] == 0) {
        pUVar6->unk_0[0] = 1;
        **(undefined1 **)(pUVar5->unk_0 + 4) = 0;
        pUVar3 = *(Unk_PooledTreeNode **)(pUVar5->unk_0 + 4);
        pUVar6 = pUVar3->m_right;
        pUVar3->m_right = pUVar6->m_left;
        if (pUVar6->m_left != (Unk_PooledTreeNode *)0x0) {
          *(Unk_PooledTreeNode **)(pUVar6->m_left->unk_0 + 4) = pUVar3;
        }
        *(undefined4 *)(pUVar6->unk_0 + 4) = *(undefined4 *)(pUVar3->unk_0 + 4);
        ua_r8 = *(Unk_PooledTreeNode **)param_2[2].unk_0;
        if (*(Unk_PooledTreeNode **)(ua_r8->unk_0 + 4) == pUVar3) {
          *(Unk_PooledTreeNode **)(ua_r8->unk_0 + 4) = pUVar6;
        }
        else {
          ua_r8 = *(Unk_PooledTreeNode **)(pUVar3->unk_0 + 4);
          if (ua_r8->m_left == pUVar3) {
            ua_r8->m_left = pUVar6;
          }
          else {
            ua_r8->m_right = pUVar6;
          }
        }
        pUVar6->m_left = pUVar3;
        *(Unk_PooledTreeNode **)(pUVar3->unk_0 + 4) = pUVar6;
        pUVar3 = *(Unk_PooledTreeNode **)(pUVar5->unk_0 + 4);
        pUVar6 = pUVar3->m_right;
        if (pUVar6 == (Unk_PooledTreeNode *)0x0) goto LAB_00550108;
      }
      pUVar3 = pUVar6->m_left;
      if (pUVar3 != (Unk_PooledTreeNode *)0x0) {
        ua_r8 = (Unk_PooledTreeNode *)(uint)pUVar3->unk_0[0];
      }
      if (pUVar3 != (Unk_PooledTreeNode *)0x0 && ua_r8 != (Unk_PooledTreeNode *)0x1) {
LAB_00550010:
        pUVar7 = pUVar6->m_right;
        bVar1 = 0;
        if (pUVar7 != (Unk_PooledTreeNode *)0x0) {
          bVar1 = pUVar7->unk_0[0];
        }
        if (pUVar7 == (Unk_PooledTreeNode *)0x0 || bVar1 == 1) {
          if (pUVar3 != (Unk_PooledTreeNode *)0x0) {
            pUVar3->unk_0[0] = 1;
          }
          pUVar6->unk_0[0] = 0;
          pUVar3 = pUVar6->m_left;
          pUVar6->m_left = pUVar3->m_right;
          if (pUVar3->m_right != (Unk_PooledTreeNode *)0x0) {
            *(Unk_PooledTreeNode **)(pUVar3->m_right->unk_0 + 4) = pUVar6;
          }
          *(undefined4 *)(pUVar3->unk_0 + 4) = *(undefined4 *)(pUVar6->unk_0 + 4);
          if (*(Unk_PooledTreeNode **)(*(int *)param_2[2].unk_0 + 4) == pUVar6) {
            *(Unk_PooledTreeNode **)(*(int *)param_2[2].unk_0 + 4) = pUVar3;
          }
          else {
            iVar8 = *(int *)(pUVar6->unk_0 + 4);
            if (*(Unk_PooledTreeNode **)(iVar8 + 0xc) == pUVar6) {
              *(Unk_PooledTreeNode **)(iVar8 + 0xc) = pUVar3;
            }
            else {
              *(Unk_PooledTreeNode **)(iVar8 + 8) = pUVar3;
            }
          }
          pUVar3->m_right = pUVar6;
          *(Unk_PooledTreeNode **)(pUVar6->unk_0 + 4) = pUVar3;
          pUVar6 = *(Unk_PooledTreeNode **)(*(int *)(pUVar5->unk_0 + 4) + 0xc);
          if (pUVar6 == (Unk_PooledTreeNode *)0x0) goto LAB_0055014c;
        }
        pUVar6->unk_0[0] = **(byte **)(pUVar5->unk_0 + 4);
        **(undefined1 **)(pUVar5->unk_0 + 4) = 1;
        if (pUVar6->m_right != (Unk_PooledTreeNode *)0x0) {
          pUVar6->m_right->unk_0[0] = 1;
        }
        iVar8 = *(int *)(pUVar5->unk_0 + 4);
        iVar9 = *(int *)(iVar8 + 0xc);
        *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar9 + 8);
        if (*(int *)(iVar9 + 8) != 0) {
          *(int *)(*(int *)(iVar9 + 8) + 4) = iVar8;
        }
        *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar8 + 4);
        if (*(int *)(*(int *)param_2[2].unk_0 + 4) == iVar8) {
          *(int *)(*(int *)param_2[2].unk_0 + 4) = iVar9;
        }
        else {
          iVar10 = *(int *)(iVar8 + 4);
          if (*(int *)(iVar10 + 8) == iVar8) {
            *(int *)(iVar10 + 8) = iVar9;
          }
          else {
            *(int *)(iVar10 + 0xc) = iVar9;
          }
        }
        *(int *)(iVar9 + 8) = iVar8;
        goto LAB_00550290;
      }
      pUVar7 = pUVar6->m_right;
      ua_r8 = (Unk_PooledTreeNode *)0x0;
      if (pUVar7 != (Unk_PooledTreeNode *)0x0) {
        ua_r8 = (Unk_PooledTreeNode *)(uint)pUVar7->unk_0[0];
      }
      if (pUVar7 != (Unk_PooledTreeNode *)0x0 && ua_r8 != (Unk_PooledTreeNode *)0x1)
      goto LAB_00550010;
LAB_00550128:
      pUVar6->unk_0[0] = 0;
      pUVar5 = *(Unk_PooledTreeNode **)(pUVar5->unk_0 + 4);
    }
  }
  if (pUVar6 == (Unk_PooledTreeNode *)0x0) goto LAB_00550108;
  pUVar3 = (Unk_PooledTreeNode *)(uint)pUVar6->unk_0[0];
  if (pUVar3 == (Unk_PooledTreeNode *)0x0) {
    pUVar6->unk_0[0] = 1;
    **(undefined1 **)(pUVar5->unk_0 + 4) = 0;
    pUVar3 = *(Unk_PooledTreeNode **)(pUVar5->unk_0 + 4);
    pUVar6 = pUVar3->m_left;
    pUVar3->m_left = pUVar6->m_right;
    if (pUVar6->m_right != (Unk_PooledTreeNode *)0x0) {
      *(Unk_PooledTreeNode **)(pUVar6->m_right->unk_0 + 4) = pUVar3;
    }
    *(undefined4 *)(pUVar6->unk_0 + 4) = *(undefined4 *)(pUVar3->unk_0 + 4);
    ua_r8 = *(Unk_PooledTreeNode **)param_2[2].unk_0;
    if (*(Unk_PooledTreeNode **)(ua_r8->unk_0 + 4) == pUVar3) {
      *(Unk_PooledTreeNode **)(ua_r8->unk_0 + 4) = pUVar6;
    }
    else {
      ua_r8 = *(Unk_PooledTreeNode **)(pUVar3->unk_0 + 4);
      if (ua_r8->m_right == pUVar3) {
        ua_r8->m_right = pUVar6;
      }
      else {
        ua_r8->m_left = pUVar6;
      }
    }
    pUVar6->m_right = pUVar3;
    *(Unk_PooledTreeNode **)(pUVar3->unk_0 + 4) = pUVar6;
    pUVar3 = *(Unk_PooledTreeNode **)(pUVar5->unk_0 + 4);
    pUVar6 = pUVar3->m_left;
    if (pUVar6 == (Unk_PooledTreeNode *)0x0) goto LAB_00550108;
  }
  ua_r8 = pUVar6->m_right;
  if (ua_r8 != (Unk_PooledTreeNode *)0x0) {
    pUVar3 = (Unk_PooledTreeNode *)(uint)ua_r8->unk_0[0];
  }
  if (ua_r8 == (Unk_PooledTreeNode *)0x0 || pUVar3 == (Unk_PooledTreeNode *)0x1) {
    pUVar3 = pUVar6->m_left;
    bVar1 = 0;
    if (pUVar3 != (Unk_PooledTreeNode *)0x0) {
      bVar1 = pUVar3->unk_0[0];
    }
    if (pUVar3 == (Unk_PooledTreeNode *)0x0 || bVar1 == 1) goto LAB_00550128;
  }
  pUVar3 = pUVar6->m_left;
  bVar1 = 0;
  if (pUVar3 != (Unk_PooledTreeNode *)0x0) {
    bVar1 = pUVar3->unk_0[0];
  }
  if (pUVar3 == (Unk_PooledTreeNode *)0x0 || bVar1 == 1) {
    if (ua_r8 != (Unk_PooledTreeNode *)0x0) {
      ua_r8->unk_0[0] = 1;
    }
    pUVar6->unk_0[0] = 0;
    pUVar3 = pUVar6->m_right;
    pUVar6->m_right = pUVar3->m_left;
    if (pUVar3->m_left != (Unk_PooledTreeNode *)0x0) {
      *(Unk_PooledTreeNode **)(pUVar3->m_left->unk_0 + 4) = pUVar6;
    }
    *(undefined4 *)(pUVar3->unk_0 + 4) = *(undefined4 *)(pUVar6->unk_0 + 4);
    if (*(Unk_PooledTreeNode **)(*(int *)param_2[2].unk_0 + 4) == pUVar6) {
      *(Unk_PooledTreeNode **)(*(int *)param_2[2].unk_0 + 4) = pUVar3;
    }
    else {
      iVar8 = *(int *)(pUVar6->unk_0 + 4);
      if (*(Unk_PooledTreeNode **)(iVar8 + 8) == pUVar6) {
        *(Unk_PooledTreeNode **)(iVar8 + 8) = pUVar3;
      }
      else {
        *(Unk_PooledTreeNode **)(iVar8 + 0xc) = pUVar3;
      }
    }
    pUVar3->m_left = pUVar6;
    *(Unk_PooledTreeNode **)(pUVar6->unk_0 + 4) = pUVar3;
    pUVar6 = *(Unk_PooledTreeNode **)(*(int *)(pUVar5->unk_0 + 4) + 8);
    if (pUVar6 != (Unk_PooledTreeNode *)0x0) goto LAB_00550220;
  }
  else {
LAB_00550220:
    pUVar6->unk_0[0] = **(byte **)(pUVar5->unk_0 + 4);
    **(undefined1 **)(pUVar5->unk_0 + 4) = 1;
    if (pUVar6->m_left != (Unk_PooledTreeNode *)0x0) {
      pUVar6->m_left->unk_0[0] = 1;
    }
    iVar8 = *(int *)(pUVar5->unk_0 + 4);
    iVar9 = *(int *)(iVar8 + 8);
    *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar9 + 0xc);
    if (*(int *)(iVar9 + 0xc) != 0) {
      *(int *)(*(int *)(iVar9 + 0xc) + 4) = iVar8;
    }
    *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar8 + 4);
    if (*(int *)(*(int *)param_2[2].unk_0 + 4) == iVar8) {
      *(int *)(*(int *)param_2[2].unk_0 + 4) = iVar9;
    }
    else {
      iVar10 = *(int *)(iVar8 + 4);
      if (*(int *)(iVar10 + 0xc) == iVar8) {
        *(int *)(iVar10 + 0xc) = iVar9;
      }
      else {
        *(int *)(iVar10 + 8) = iVar9;
      }
    }
    *(int *)(iVar9 + 0xc) = iVar8;
LAB_00550290:
    *(int *)(iVar8 + 4) = iVar9;
  }
LAB_0055014c:
  pUVar5->unk_0[0] = 1;
LAB_00550150:
  pUVar4->m_right = param_2->m_free;
  param_2->m_free = pUVar4;
  param_2[2].m_free = (Unk_PooledTreeNode *)((int)&param_2[2].m_free[-1].m_right + 3);
  *param_1 = iVar11;
  return;
}

