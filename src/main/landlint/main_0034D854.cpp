//! 0x0034D854 sub_main_0034D854
#include "types.h"
#include "main/Unk_sub_main_0034D854_Arg0.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#include "InlineCopy.h"
extern "C" void sub_main_004BCD80(u32 *, u32);
extern "C" void sub_main_0034D854(Unk_sub_main_0034D854_Arg0 *param_1, u32 *param_2) {
  u32 tmp[4];
  sub_main_004BCD80(tmp, param_1->m_30);
  CopyBlockTo<u32, 4>(param_2, tmp);
}
