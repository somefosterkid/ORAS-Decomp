//@flags: fpreg
//! DllPuzzle:0x00006DE0 sub_DllPuzzle_00006DE0
#include "types.h"
#include "DllPuzzle/PuzzleMenu.h"
#include "DllPuzzle/sub_DllPuzzle_00000388.h"
#include "DllPuzzle/sub_DllPuzzle_00000390.h"
#include "DllPuzzle/sub_DllPuzzle_000003A8.h"
#include "DllPuzzle/sub_DllPuzzle_000003B0.h"
#include "DllPuzzle/sub_DllPuzzle_000003B8.h"
#include "DllPuzzle/sub_DllPuzzle_000003C0.h"
extern "C" void sub_DllPuzzle_00006DE0(PuzzleMenu *p, int a)
{
  void *v = p->m_0c->m_20;
  if (sub_DllPuzzle_000003B0(p->m_3c, 1) != 0) {
    sub_DllPuzzle_000003B8(&p->m_04, p->m_3c, 1);
  }
  sub_DllPuzzle_00000388(&p->m_04, p->m_3c, 0x80);
  PuzzleMenuSrc *q = p->m_0c; sub_DllPuzzle_000003A8(&p->m_04, p->m_3c, v, q->m_24, 0x83, 0x50, a, 5, 0, 1, 1);
  sub_DllPuzzle_00000390(&p->m_04, p->m_3c, 0x81, v, 0x4f);
  sub_DllPuzzle_000003C0(&p->m_04, p->m_3c, 1, 0, 1);
}
