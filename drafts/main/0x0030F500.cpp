//! 0x0030F500 sub_main_0030F500
#include "types.h"
#include "nw_gfx_Result.h"
#include "nw_ut_Flag_g6t897.h"
#include "Unk_RelPtrCalls.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
static inline u32 ihget_ub_main_0030F500_0_c(u8 * p) { return *(u32 *)(p + 0x18); }
extern "C" u32 sub_main_00310338(int *, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *, int);
extern "C" int sub_main_0030F290(int *, u8 *);
extern "C" u32 sub_main_0030F500(int *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005DAC48 *param_3, u8 *param_4)
{
  nw::gfx::Result result;
  int iVar2 = *(int *)(*param_1 + 0x28);
  int iStack_18 = (int)((Unk_RelPtr *)(*param_1 + 0x28))->Get();
  nw::gfx::Result r;
  r.m_Code = sub_main_00310338(&iStack_18,param_2,param_3,iVar2);
  result |= r;
  if ((nw::ut::CheckFlag<u32>(ihget_ub_main_0030F500_0_c(param_4), 1U)) &&
     (sub_main_0030F290(param_1,param_4) == 0)) {
    result.m_Code |= 8;
  }
  return result.m_Code;
}
