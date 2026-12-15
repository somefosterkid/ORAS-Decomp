#include "types.h"
#include "DllPuzzle/PuzzleState.h"

extern "C" int sub_DllPuzzle_00000208(u32 v);

//! DllPuzzle:0x00000EFC sub_DllPuzzle_00000EFC
extern "C" u32 sub_DllPuzzle_00000EFC(PuzzleState *s)
{
    if (s->m_unk20 == 1 && sub_DllPuzzle_00000208(s->m_unk24) != 0) {
        return 1;
    }
    return 0;
}
