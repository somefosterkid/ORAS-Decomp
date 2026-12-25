//! 0x003016E0 sub_main_003016E0
#include "types.h"

// the armcc runtime's __aeabi_memclr4: zero n bytes at a word aligned p
//! 0x003016E0 sub_main_003016E0
extern "C" u32 sub_main_003016E0(u32 *p, u32 n)
{
  for (; n >= 4; n -= 4) *p++ = 0;
  u8 *b = (u8 *)p;
  if (n & 2) {
    *(u16 *)b = 0;
    b += 2;
  }
  if (n & 1) *b = 0;
    return n;
}
