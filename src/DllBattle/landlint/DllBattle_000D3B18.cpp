//! DllBattle:0x000D3B18 sub_DllBattle_000D3B18
#include "types.h"
#include "DllBattle/sub_DllBattle_000D3B18.h"

extern "C" void sub_DllBattle_000D3B18(Unk_DllBattle_000D3B18_Arg0 *dst, u32 fill)
{
  u32 pattern;

  pattern = fill & 0xff;
  pattern = pattern | pattern << 8;
  pattern = pattern | pattern << 0x10;
  dst->m_00 = pattern;
  dst->m_04 = pattern;
  dst->m_08 = (s16)pattern;
  return;
}
