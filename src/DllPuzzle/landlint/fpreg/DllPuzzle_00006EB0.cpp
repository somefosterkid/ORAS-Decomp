//@flags: fpreg
//! DllPuzzle:0x00006EB0 sub_DllPuzzle_00006EB0
#include "types.h"
#include "DllPuzzle/sub_DllPuzzle_00000388.h"
#include "DllPuzzle/sub_DllPuzzle_00000390.h"
#include "DllPuzzle/sub_DllPuzzle_000003A8.h"
#include "DllPuzzle/sub_DllPuzzle_000003B0.h"
#include "DllPuzzle/sub_DllPuzzle_000003B8.h"
#include "DllPuzzle/sub_DllPuzzle_000003C0.h"
#include "DllPuzzle/PuzzleMenu.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes






//! DllPuzzle:0x00006EB0 sub_DllPuzzle_00006EB0
extern "C" void sub_DllPuzzle_00006EB0(PuzzleMenu *param_1, u32 param_2)
{
  void *v = param_1->m_0c->m_20;
  if (sub_DllPuzzle_000003B0(param_1->m_3c, 0) != 0) {
    sub_DllPuzzle_000003B8(&param_1->m_04, param_1->m_3c, 0);
  }
  sub_DllPuzzle_00000388(&param_1->m_04, param_1->m_3c, 0x79);
  PuzzleMenuSrc *q = param_1->m_0c; sub_DllPuzzle_000003A8(&param_1->m_04, param_1->m_3c, v, q->m_24, 0x7c, 0x4d, param_2, 5, 0, 1, 1);
  sub_DllPuzzle_00000390(&param_1->m_04, param_1->m_3c, 0x7a, v, 0x4c);
  sub_DllPuzzle_000003C0(&param_1->m_04, param_1->m_3c, 0, 0, 1);
}
