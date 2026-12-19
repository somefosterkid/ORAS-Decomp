//! DllUSGymEsper:0x00000C74 sub_DllUSGymEsper_00000C74
#include "types.h"
extern "C" s32 sub_DllUSGymEsper_00000300(u8 *, s32);
extern "C" s32 sub_DllUSGymEsper_00000820(u8 *, s32);
extern "C" s32 sub_DllUSGymEsper_00000C74(u8 *arg0, s32 arg1)
{
  u8 mode = arg0[0x24];
  s32 result = 1;
  switch (mode) {
  case 0:
      {
    result = sub_DllUSGymEsper_00000820(arg0, arg1);
      }
      break;
  case 1:
      {
    result = sub_DllUSGymEsper_00000300(arg0, arg1);
      }
      break;
  }
  return result;
}
