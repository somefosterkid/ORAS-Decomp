//! 0x004B9438 sub_main_004B9438
#include "types.h"
#include "main/sub_main_00303DF8.h"
#include "main/sub_main_004B7A6C.h"

extern "C" u32 sub_main_004B9438(void *self, nw::gfx::CalculatedTransform *transform)
{
  nw::gfx::CalculatedTransform *held = transform;
  u32 uVar1;
  u32 uVar2;
  
  uVar1 = sub_main_004B7A6C(self, transform);
  uVar2 = sub_main_00303DF8(held);
  return uVar2 & uVar1;
}
