//! 0x002F6224 sub_main_002F6224
#include "types.h"
#include "nw_gfx_Result.h"
#include "Unk_main_vtable_005DB66C.h"
#include "main/sub_main_00312F90.h"
#include "main/sub_main_002F6278.h"

extern "C" nw::gfx::Result sub_main_002F6224(Unk_main_vtable_005DB66C *model, nw::os::IAllocator *allocator)
{
  nw::gfx::Result r;
  r |= sub_main_00312F90(model, allocator);
  if (r.IsFailure()) return r;
  if (model->m_230 == 0) {
    r |= sub_main_002F6278(model, allocator);
    if (r.IsFailure()) return r;
  }
  return r;
}
