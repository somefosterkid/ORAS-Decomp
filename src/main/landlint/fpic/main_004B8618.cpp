//@flags: fpic
//! 0x004B8618 sub_main_004B8618
#include "types.h"

#include "main/sub_main_00303DF8.h"
extern "C" u32 sub_main_004B8618(void *, nw::gfx::CalculatedTransform *transform)
{
  u32 uVar1;
  
  uVar1 = sub_main_00303DF8(transform);
  return uVar1;
}
