//! 0x0038CFB8 sub_main_0038CFB8
#include "types.h"
#include "main/Unk_sub_main_0038CFB8_Arg0.h"
extern "C" void sub_main_0038CFB8(Unk_sub_main_0038CFB8_Arg0 *arg0, s32 arg1, s32 arg2) {
  if (arg1 >= 0 && arg1 < arg0->m_20) {
    *(s32 *)(arg0->m_30 + arg1 * 0xc + 4) = arg2;
  }
}
