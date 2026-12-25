//! DllPuzzle:0x00006668 sub_DllPuzzle_00006668
#include "types.h"
#include "DllPuzzle/PuzzlePartBoard.h"
#include "proto/sub_DllPuzzle_000001F8.h"
#include "DllPuzzle/sub_DllPuzzle_00000760.h"
#include "DllPuzzle/sub_DllPuzzle_00000768.h"
#include "DllPuzzle/sub_DllPuzzle_00000770.h"

extern "C" void sub_DllPuzzle_00006668(PuzzlePartBoard *self) {
    u8 i = 0;
    do {
        if (self->m_44[i].m_0 != 0) {
            sub_DllPuzzle_00000760(self->m_3c, self->m_44[i].m_0);
            PuzzleBoardModel *model;
            s32 kind;
            if (i == 0) {
                model = self->m_44[0].m_0;
                kind = 0xA;
            } else {
                model = self->m_44[i].m_0;
                kind = 0xB;
            }
            sub_DllPuzzle_00000768(self->m_3c, model, kind);
            self->m_44[i].m_0->vf4();
            if (self->m_44[i].m_0 != 0) {
                self->m_44[i].m_0->vf1();
            }
            self->m_44[i].m_0 = 0;
        }
        if (self->m_44[i].m_4 != 0) {
            sub_DllPuzzle_00000770(self->m_44[i].m_4);
            if (self->m_44[i].m_4 != 0) {
                self->m_44[i].m_4->vf1();
            }
            self->m_44[i].m_4 = 0;
            sub_DllPuzzle_000001F8(self->m_44[i].m_8);
            self->m_44[i].m_8 = 0;
        }
        i += 1;
    } while (i < 2U);
}
