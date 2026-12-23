//@flags: fpregO2
//! DllBattle:0x0008A65C sub_DllBattle_0008A65C
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_0008A65C_A1.h"
#include "DllBattle/Unk_DllBattle_struct_0008A65C_A1_418.h"
#include "DllBattle/Unk_DllBattle_struct_0008A65C_A1_418_0.h"
#include "DllBattle/Unk_DllBattle_struct_0008A65C_A1_418_0_190.h"
#include "DllBattle/sub_DllBattle_00000508.h"
#include "DllBattle/sub_DllBattle_00000510.h"
#include "DllBattle/sub_DllBattle_00000518.h"
#include "DllBattle/sub_DllBattle_00000528.h"
#include "DllBattle/sub_DllBattle_00000A38.h"
#include "DllBattle/sub_DllBattle_00000A40.h"
#include "DllBattle/sub_DllBattle_00001C90.h"
#include "DllBattle/Unk_DllBattle_struct_0008A65C_A2.h"
#include "Unk_Words.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

// 20-u8 record: two words, four halfwords, one word
#include "DllBattle/BattleRec20.h"








extern "C" void sub_DllBattle_00064AAC(int param_1,int param_2,BattleRec20 *param_3);
//! DllBattle:0x0008A65C sub_DllBattle_0008A65C
extern "C" void sub_DllBattle_0008A65C(u32 param_1, Unk_DllBattle_struct_0008A65C_A1 *param_2, Unk_DllBattle_struct_0008A65C_A2 *param_3) {
  Unk_DllBattle_struct_0008A65C_A1 *param_2_c15 = param_2;
  u32 uVar1;
  Unk_DllBattle_struct_0008A65C_A1_418 *piVar2;
  int iVar3;
  u32 uStack_78 [7];
  u32 uStack_5c [7];
  BattleRec20 rec;
  BattleRec20 tmp;
  
  iVar3 = param_3->m_c;
  uStack_78[0] = 0;
  uStack_78[1] = 0;
  uStack_78[2] = 0;
  uStack_78[3] = 0;
  uStack_78[4] = 0;
  uStack_78[5] = 0;
  uStack_78[6] = 0;
  uStack_5c[0] = 0;
  uStack_5c[1] = 0;
  uStack_5c[2] = 0;
  uStack_5c[3] = 0;
  uStack_5c[4] = 0;
  uStack_5c[5] = 0;
  uStack_5c[6] = 0;
  sub_DllBattle_00001C90(param_1,uStack_78,0x18,1);
  sub_DllBattle_00001C90(param_1,uStack_5c,0x18,1);
  piVar2 = param_2_c15->m_418[iVar3];
  if (piVar2 != 0) {
    u32 *pA = uStack_78;
    u32 *pB = uStack_5c;
    uVar1 = sub_DllBattle_00000A38(piVar2->m_8);
    uVar1 = sub_DllBattle_00000510(uVar1,pA);
    u32 a_71 = uVar1;
    uVar1 = sub_DllBattle_00000518(piVar2->m_8,a_71);
    rec.a = 0;
    rec.b = 0;
    rec.c = 0;
    rec.d = 0;
    rec.e = 0;
    rec.f = 0;
    sub_DllBattle_00000508
              (piVar2->m_0->m_80,piVar2->m_0->m_190->m_9bc);
    piVar2 = (Unk_DllBattle_struct_0008A65C_A1_418 *)((int *)sub_DllBattle_00000A40());
    Unk_DllBattle_struct_0008A65C_A1_418 *piVar2_t99 = piVar2;
    piVar2_t99->m_0->m_10(&tmp, (void *)piVar2_t99, pB);
    rec = tmp;
    uVar1 = sub_DllBattle_00000528(uVar1);
    sub_DllBattle_00064AAC(uVar1,0,&rec);
  }
  return;
}
