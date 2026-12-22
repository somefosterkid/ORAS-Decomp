//! DllPoke3Select:0x00000F98 sub_DllPoke3Select_00000F98
#include "types.h"
#include "DllPoke3Select/sub_DllPoke3Select_00000264.h"
#include "DllPoke3Select/sub_DllPoke3Select_0000026C.h"
#include "DllPoke3Select/sub_DllPoke3Select_00000274.h"
#include "DllPoke3Select/sub_DllPoke3Select_0000027C.h"
#include "DllPoke3Select/sub_DllPoke3Select_00000284.h"
#include "DllPoke3Select/sub_DllPoke3Select_0000028C.h"
#include "DllPoke3Select/sub_DllPoke3Select_00000294.h"
#include "DllPoke3Select/sub_DllPoke3Select_0000029C.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007918.h"
#include "DllPoke3Select/Unk_DllPoke3Select_struct_00000F98.h"
#include "DllPoke3Select/Unk_DllPoke3Select_struct_00000F98_0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes








extern "C" void sub_DllPoke3Select_00000F98(Unk_DllPoke3SelectVtable_00007918 *param_1) {
  Unk_DllPoke3Select_struct_00000F98 *piVar1;
  u32 uVar2;
  Unk_DllPoke3SelectVtable_00007918_Poly *iVar3;
  
  sub_DllPoke3Select_00000264(param_1);
  iVar3 = param_1->m_84;
  piVar1 = (Unk_DllPoke3Select_struct_00000F98 *)((int *)sub_DllPoke3Select_0000026C(iVar3->m_14));
  sub_DllPoke3Select_00000274(iVar3->m_10);
  piVar1->m_0->m_8((void *)piVar1);
  uVar2 = sub_DllPoke3Select_0000027C(iVar3->m_14,1);
  sub_DllPoke3Select_00000284(piVar1,uVar2,1,1,0);
  sub_DllPoke3Select_0000028C(piVar1,uVar2,1,0xffffffff);
  uVar2 = sub_DllPoke3Select_0000027C(iVar3->m_14,2);
  sub_DllPoke3Select_00000284(piVar1,uVar2,1, 1, 3);
  sub_DllPoke3Select_0000028C(piVar1,uVar2,1,3);
  sub_DllPoke3Select_00000294(iVar3->m_10);
  sub_DllPoke3Select_0000029C(iVar3->m_10);
  return;
}

