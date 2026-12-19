//! 0x0037164C sub_main_0037164C
#include "types.h"
extern "C" s32 sub_main_0037164C(s32 arg0)
{
  s32 r = 4;
  switch (arg0) {
  case 0x100:
    r = 4;
    break;
  case 0x101:
    r = 0x80;
    break;
  case 0x102:
    r = 4;
    break;
  case 0x103:
    r = 0x40;
    break;
  case 0x104:
  case 0x105:
    r = 0x10;
    break;
  }
  return r;
}
