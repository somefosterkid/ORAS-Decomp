//! DllPuzzle:0x000078AC sub_DllPuzzle_000078AC
#include "types.h"
#include "DllPuzzle/PuzzleBoard.h"
#include "DllPuzzle/sub_DllPuzzle_00000380.h"
#include "DllPuzzle/sub_DllPuzzle_00000388.h"
#include "DllPuzzle/sub_DllPuzzle_000003B0.h"
#include "DllPuzzle/sub_DllPuzzle_000003B8.h"
#include "DllPuzzle/sub_DllPuzzle_000003C0.h"
#include "DllPuzzle/sub_DllPuzzle_000003D0.h"
#include "DllPuzzle/sub_DllPuzzle_000003D8.h"
#include "DllPuzzle/sub_DllPuzzle_000003E0.h"
#include "DllPuzzle/sub_DllPuzzle_00000790.h"
#include "gdata/DllPuzzle/DllPuzzle_PuzzleBoard.h"

static __forceinline bool LessEq(const f32 &a, const f32 &b) { return a <= b; }
static __forceinline bool GreaterEq(const f32 &a, const f32 &b) { return a >= b; }
extern "C" void sub_DllPuzzle_000078AC(PuzzleBoard *puzzleBoard) {
    f32 value;
    if (puzzleBoard->m_20 == -1) {
        if (sub_DllPuzzle_000003B0(puzzleBoard->m_14, 0xB) == 0) {
            sub_DllPuzzle_000003C0(&puzzleBoard->m_4, puzzleBoard->m_14, 0xBU, 0, 1);
            sub_DllPuzzle_00000790(puzzleBoard->m_14, 0xB, 2.0f);
            sub_DllPuzzle_00000388(&puzzleBoard->m_4, puzzleBoard->m_14, 0x39);
            sub_DllPuzzle_000003E0(0x10001F, 0, -1, 0);
        } else {
            if (sub_DllPuzzle_000003D0(&puzzleBoard->m_4, puzzleBoard->m_14, 0xB) != 0) {
                sub_DllPuzzle_000003B8(&puzzleBoard->m_4, puzzleBoard->m_14, 0xB);
                sub_DllPuzzle_00000380(&puzzleBoard->m_4, puzzleBoard->m_14, 0x39);
                puzzleBoard->m_20 = -1;
                puzzleBoard->m_18 = 0xA;
            } else {
                value = sub_DllPuzzle_000003D8(&puzzleBoard->m_4, puzzleBoard->m_14, 0xB);
                if (LessEq(20.0f, value) && GreaterEq(20.01f, value)) {
                    sub_DllPuzzle_00000388(&puzzleBoard->m_4, puzzleBoard->m_14, 0x1E);
                    for (u8 i = 0; i < 0x34; i++) {
                        sub_DllPuzzle_00000388(&puzzleBoard->m_4, puzzleBoard->m_14, data_DllPuzzle_0000ED34[i].m_0);
                        sub_DllPuzzle_000003C0(&puzzleBoard->m_4, puzzleBoard->m_14, data_DllPuzzle_0000ED34[i].m_4, 0, 1);
                    }
                }
            }
        }
    }
}
