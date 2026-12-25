//! DllField:0x000DF78C sub_DllField_000DF78C
#include "types.h"
#include "DllField/Unk_DllField_000DF78C_Arg1.h"
#include "DllField/Unk_DllField_vtable_0010909C.h"
#include "DllField/Unk_DllField_flow_00039068_A0.h"
#include "DllField/sub_DllField_00068264.h"
#include "DllField/sub_DllField_00068164.h"

extern "C" Unk_DllField_000DF78C_Arg1 *sub_DllField_000DF78C(Unk_DllField_vtable_0010909C *object, Unk_DllField_000DF78C_Arg1 *value)
{
  Unk_DllField_000DF78C_Sub1C *sub = &value->m_1C;
  Unk_DllField_000DF78C_Arg1 *result;
  Unk_DllField_flow_00039068_A0 *flow;

  result = value;
  flow = sub->m_04;
  if (flow != 0) {
    Unk_DllField_000DB474_Mgr *mgr = value->m_00;
    sub_DllField_00068264(mgr, flow, 0);
    sub_DllField_00068164(mgr, flow);
    result = 0;
    { Unk_DllField_flow_00039068_A0 **at_0 = &sub->m_04; *at_0 = 0; } // needed for the match
  }
  return result;
}
