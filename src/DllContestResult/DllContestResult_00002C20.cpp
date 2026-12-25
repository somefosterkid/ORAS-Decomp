//@flags: fpreg
//! DllContestResult:0x00002C20 sub_DllContestResult_00002C20
#include "types.h"
#include "DllContestResult/Unk_sub_DllContestResult_00001B18_Arg0.h"
#include "DllContestResult/sub_DllContestResult_00000310.h"
#include "DllContestResult/sub_DllContestResult_00000318.h"
#include "DllContestResult/sub_DllContestResult_000002F0.h"

extern "C" u32 data_00004218[];
extern "C" void sub_DllContestResult_00002C20(Unk_sub_DllContestResult_00001B18_Arg0 *param_1)
{
  u32 *tbl = data_00004218;
  u32 *tbl2 = tbl + 4;
  u32 uVar1 = 0;
  do {
    sub_DllContestResult_00001B18(param_1,tbl[uVar1],1,0,0.0f,0.0f);
    sub_DllContestResult_00001B18(param_1,tbl2[uVar1],1,0,0.0f,0.0f);
    sub_DllContestResult_00001B18(param_1,uVar1 + 0x1a,1,0,0.0f,0.0f);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  sub_DllContestResult_000002F0(param_1->m_14,0x293,0);
  sub_DllContestResult_000002F0(param_1->m_14,0x299,0);
  sub_DllContestResult_000002F0(param_1->m_14,0x2a4,0);
  sub_DllContestResult_000002F0(param_1->m_14,0x2af,0);
  sub_DllContestResult_000002F0(param_1->m_14,0x2eb,0);
  sub_DllContestResult_000002F0(param_1->m_14,0x2ed,0);
  sub_DllContestResult_000002F0(param_1->m_14,0x2ef,0);
  sub_DllContestResult_000002F0(param_1->m_14,0x2f1,0);
  sub_DllContestResult_000002F0(param_1->m_14,0x2be,0);
  uVar1 = 0;
  do {
    u32 uVar2 = uVar1 + 0x2a;
    param_1->m_d4[uVar1] = uVar2;
    Unk_sub_DllContestResult_00001B18_Arg0* a_97 = param_1;
    sub_DllContestResult_00001B18(a_97,uVar2,1,0,0.0f,1.0f);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  if (param_1->m_c->m_28->m_a1 != 0) {
    sub_DllContestResult_00001B18(param_1,0xe,1,0,0.0f,1.0f);
    param_1->m_e4 = 0xe;
    param_1->m_e8 = 1;
  }
  sub_DllContestResult_00000310(param_1->m_10,0);
  sub_DllContestResult_00000318(param_1->m_10,0);
  return;
}
