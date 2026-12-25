//@flags: O2
//! DllField:0x000DE244 sub_DllField_000DE244
#include "types.h"
#include "DllField/Unk_000DB474.h"
#include "DllField/sub_DllField_00068264.h"
#include "DllField/sub_DllField_00068164.h"

class Unk_DllField_vtable_0010821C;

extern "C" Unk_DllField_000DB474_Holder *sub_DllField_000DE244(Unk_DllField_vtable_0010821C *object, Unk_DllField_000DB474_Holder *holder)
{
  Unk_DllField_000DB474_Holder *ret = holder;  // needed for the match
  Unk_DllField_000DB474_Slot *sub = &ret->m_1c;
  Unk_DllField_flow_00039068_A0 *flow = sub->m_4;
  if (flow != 0) {
    Unk_DllField_000DB474_Mgr *mgr = holder->m_0;
    sub_DllField_00068264(mgr, flow, 0);
    sub_DllField_00068164(mgr, flow);
    sub->m_4 = 0;
    return 0;
  }
  return ret;
}
