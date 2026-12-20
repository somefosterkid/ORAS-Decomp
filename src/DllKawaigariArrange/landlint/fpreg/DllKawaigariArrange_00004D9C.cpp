//@flags: fpreg
//! DllKawaigariArrange:0x00004D9C sub_DllKawaigariArrange_00004D9C
#include "types.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000300.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000004D0.h"
#include "DllKawaigariArrange/Unk_sub_DllKawaigariArrange_00004D9C_iVar3_C.h"
#include "DllKawaigariArrange/Unk_sub_DllKawaigariArrange_00004D9C_iVar4.h"
#include "DllKawaigariArrange/Unk_sub_DllKawaigariArrange_00004D9C_iVar3.h"
#include "DllKawaigariArrange/Unk_sub_DllKawaigariArrange_00004D9C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" int sub_DllKawaigariArrange_000004D8(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllKawaigariArrange_000075F0(void *a0, u32 a1, s32 a2);
extern "C" void sub_DllKawaigariArrange_00004D9C(Unk_sub_DllKawaigariArrange_00004D9C_Arg0 *param_1) {
  u32 uVar1;
  int *piVar2;
  Unk_sub_DllKawaigariArrange_00004D9C_iVar3 *iVar3;
  Unk_sub_DllKawaigariArrange_00004D9C_iVar4 *iVar4;
  
  iVar3 = param_1->m_34;
  uVar1 = sub_DllKawaigariArrange_00000300(iVar3->m_c->m_4,0);
  iVar4 = iVar3->m_10;
  if ((piVar2 = iVar4->m_18) != 0) {
    (**(code **)(*(u8 **)piVar2 + 4))(piVar2);
    iVar4->m_18 = 0;
  }
  sub_DllKawaigariArrange_000075F0(iVar3->m_10,uVar1,1);
  iVar4 = (Unk_sub_DllKawaigariArrange_00004D9C_iVar4 *)sub_DllKawaigariArrange_000004D0(param_1->m_18);
  if (iVar4 != 0) {
    sub_DllKawaigariArrange_000004D8(iVar3->m_10->m_18,0,0x60056);
    return;
  }
  return;
}

