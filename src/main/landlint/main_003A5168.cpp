//! 0x003A5168 sub_main_003A5168
#include "types.h"
#include "main/sub_main_0032ED44.h"
#include "main/Unk_sub_main_003A5168_Arg0.h"

extern "C" void sub_main_003A5168(Unk_sub_main_003A5168_Arg0 *param_1, u32 param_2, f32 value) {
  if ((param_2 < param_1->m_65c) &&
     (param_1->m_658[param_2] != 0)) {
    sub_main_0032ED44(param_1->m_658[param_2], value);
    return;
  }
  return;
}
