//! 0x0033C77C sub_main_0033C77C
#include "types.h"
#include "main/Unk_sub_main_0033C77C_Arg0.h"
#include "InlineCopy.h"
extern "C" void sub_main_003613D0(void *, u32, u32, u32 *);
extern "C" void sub_main_0033C77C(Unk_sub_main_0033C77C_Arg0 *arg0, const u32 *arg1) {
  u32 buf[3];
  CopyBlockTo<u32, 3>(buf, arg1);
  sub_main_003613D0(arg0->m_5c, 0, 0x79, buf);
}
