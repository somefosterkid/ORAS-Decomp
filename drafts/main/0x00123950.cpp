//@flags: O2
//! 0x00123950 sub_main_00123950
#include "types.h"
struct Blk32 { u32 w[12]; };
extern "C" unsigned long long sub_main_00123950(Blk32 *dst, Blk32 *src)
{
  *dst = *src;
  return ((unsigned long long)(u32)(src + 1) << 32) | (u32)(dst + 1);
}
