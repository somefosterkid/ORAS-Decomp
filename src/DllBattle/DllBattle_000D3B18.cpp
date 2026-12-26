//! DllBattle:0x000D3B18 sub_DllBattle_000D3B18
#include "types.h"
#include "DllBattle/Unk_DllBattle_Blk7ec.h"

extern "C" void sub_DllBattle_000D3B18(Unk_DllBattle_Blk7ec *p, u32 fill)
{
  u32 pat;

  pat = fill & 0xff;
  pat = pat | pat << 8;
  pat = pat | pat << 0x10;
  p->m_00 = pat;
  p->m_04 = pat;
  p->m_08 = (s16)pat;
  return;
}
