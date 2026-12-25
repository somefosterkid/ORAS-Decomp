//@flags: fpreg
//! DllContestResult:0x00002C20 sub_DllContestResult_00002C20
#include "types.h"
#include "DllContestResult/Unk_sub_DllContestResult_00001B18_Arg0.h"
#include "DllContestResult/sub_DllContestResult_00000310.h"
#include "DllContestResult/sub_DllContestResult_00000318.h"
#include "DllContestResult/sub_DllContestResult_000002F0.h"

extern "C" u32 data_00004218[];
extern "C" void sub_DllContestResult_00002C20(Unk_sub_DllContestResult_00001B18_Arg0 *value)
{
  u32 *tbl = data_00004218;  // needed for the match
  u32 *tbl2 = tbl + 4;
  u32 index = 0;
  do {
    sub_DllContestResult_00001B18(value,tbl[index],1,0,0.0f,0.0f);
    sub_DllContestResult_00001B18(value,tbl2[index],1,0,0.0f,0.0f);
    sub_DllContestResult_00001B18(value,index + 0x1a,1,0,0.0f,0.0f);
    index = index + 1;
  } while (index < 4);
  sub_DllContestResult_000002F0(value->m_14,0x293,0);
  sub_DllContestResult_000002F0(value->m_14,0x299,0);
  sub_DllContestResult_000002F0(value->m_14,0x2a4,0);
  sub_DllContestResult_000002F0(value->m_14,0x2af,0);
  sub_DllContestResult_000002F0(value->m_14,0x2eb,0);
  sub_DllContestResult_000002F0(value->m_14,0x2ed,0);
  sub_DllContestResult_000002F0(value->m_14,0x2ef,0);
  sub_DllContestResult_000002F0(value->m_14,0x2f1,0);
  sub_DllContestResult_000002F0(value->m_14,0x2be,0);
  index = 0;
  do {
    u32 id = index + 0x2a;
    value->m_d4[index] = id;
    Unk_sub_DllContestResult_00001B18_Arg0* value2 = value;  // needed for the match
    sub_DllContestResult_00001B18(value2,id,1,0,0.0f,1.0f);
    index = index + 1;
  } while (index < 4);
  if (value->m_c->m_28->m_a1 != 0) {
    sub_DllContestResult_00001B18(value,0xe,1,0,0.0f,1.0f);
    value->m_e4 = 0xe;
    value->m_e8 = 1;
  }
  sub_DllContestResult_00000310(value->m_10,0);
  sub_DllContestResult_00000318(value->m_10,0);
  return;
}
