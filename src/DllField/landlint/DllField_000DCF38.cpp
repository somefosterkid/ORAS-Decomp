//! DllField:0x000DCF38 sub_DllField_000DCF38
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107E6C.h"
#include "DllField/FieldUnclassed4921.h"
#include "DllField/sub_DllField_00068264.h"
#include "DllField/sub_DllField_00068164.h"

extern "C" Unk_DllField_000DCF38_Work *sub_DllField_000DCF38(Unk_DllField_vtable_00107E6C *, Unk_DllField_000DCF38_Work *work)
{
  Unk_DllField_000DCF38_Work *result = work;  // needed for the match
  Unk_DllField_000DCF38_Slot *slot = &work->m_1c;
  Unk_DllField_flow_00039068_A0 *obj = slot->m_4;
  if (obj != 0) {
    Unk_DllField_000DB474_Mgr *mgr = work->m_0;
    sub_DllField_00068264(mgr,obj,0);
    sub_DllField_00068164(mgr,obj);
    slot->m_4 = 0;
    return 0;
  }
  return result;
}
