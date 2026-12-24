//! DllBattle:0x00077808 sub_DllBattle_00077808
#include "types.h"
static __forceinline u32 Type(u32 code) { return code & 7; }
static __forceinline u32 Id9(u32 code) { return (code << 7) >> 16; }
static __forceinline u32 Get(u32 type, u32 code) {
  u32 id = Id9(code);
  if (type != 1 && type != 3) {
    if (type == 4) id = (code << 1) >> 16;
    else if (type != 2) id = 0;
  }
  return id;
}
extern "C" u32 sub_DllBattle_00077808(u32 code)
{
  return Get(Type(code), code);
}
