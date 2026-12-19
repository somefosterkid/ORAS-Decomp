//! DllBattle:0x000BF260 sub_DllBattle_000BF260
#include "types.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllBattle/sub_DllBattle_00050988.h"
extern "C" void sub_DllBattle_00051108(Unk_DllBattle_Node *);
extern "C" Unk_DllBattle_Node *sub_DllBattle_000512AC(Unk_DllBattle_Node *);
extern "C" Unk_DllBattle_Node *sub_DllBattle_000512FC(int, int);
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
//! DllBattle:0x000BF260 sub_DllBattle_000BF260
extern "C" void sub_DllBattle_000BF260(Unk_DllBattle_Node *param_1, Unk_DllBattle_ObjOwner *param_2, u32 param_3, u32 *param_4)
{
  u16 sVar1;
  u32 uVar2;
  void *pvVar3;
  int iVar4;
  Unk_DllBattle_Node *pUVar5;
  int iVar6;
  
  uVar2 = sub_DllBattle_00071668(3);
  if (uVar2 == param_3) {
    pvVar3 = sub_DllBattle_00058C4C(param_2,param_3);
    uVar2 = *param_4;
    iVar6 = 1;
    if (uVar2 != 0) {
      if ((uVar2 & 1) != 0) {
        iVar6 = 2;
      }
      for (uVar2 = uVar2 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
        iVar6 = iVar6 << 2;
      }
    }
    iVar4 = sub_DllBattle_00050988(pvVar3,7);
    if (iVar4 != 0) {
      iVar6 = iVar6 << 1;
    }
    iVar4 = sub_DllBattle_00071668(0x31);
    sub_DllBattle_0006B618(0x31,iVar4 * iVar6);
    uVar2 = *param_4;
    *param_4 = uVar2 + 1;
    if ((int)param_4[1] <= (int)(uVar2 + 1)) {
      sVar1 = param_1->GetM38();
      pUVar5 = sub_DllBattle_000512FC(0,param_3);
      while (pUVar5 != (Unk_DllBattle_Node *)0x0) {
        if (pUVar5->GetM38() == sVar1) {
          sub_DllBattle_00051108(pUVar5);
          pUVar5 = sub_DllBattle_000512FC(0,param_3);
        }
        else {
          pUVar5 = (Unk_DllBattle_Node *)sub_DllBattle_000512AC(pUVar5);
        }
      }
    }
  }
  return;
}

