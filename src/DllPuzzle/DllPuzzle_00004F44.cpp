//! DllPuzzle:0x00004F44 sub_DllPuzzle_00004F44
#include "types.h"
#include "DllPuzzle/PuzzleBoard.h"
#include "DllPuzzle/PuzzleMenu.h"
#include "DllPuzzle/sub_DllPuzzle_00000380.h"
#include "DllPuzzle/sub_DllPuzzle_00000388.h"
#include "DllPuzzle/sub_DllPuzzle_00000390.h"
#include "DllPuzzle/sub_DllPuzzle_000003B0.h"
#include "DllPuzzle/sub_DllPuzzle_000003B8.h"
#include "DllPuzzle/sub_DllPuzzle_000003C0.h"
#include "DllPuzzle/sub_DllPuzzle_000003D0.h"
#include "DllPuzzle/sub_DllPuzzle_000003E0.h"
#include "DllPuzzle/sub_DllPuzzle_00000568.h"
#include "DllPuzzle/sub_DllPuzzle_00000570.h"
#include "DllPuzzle/sub_DllPuzzle_00000578.h"
#include "DllPuzzle/sub_DllPuzzle_0000615C.h"

extern "C" void sub_DllPuzzle_00004F44(PuzzleBoard *self) {
    if ((sub_DllPuzzle_000003B0(self->m_14, 0xE) != 0) && (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 0xE) != 0)) {
        sub_DllPuzzle_000003B8(&self->m_4, self->m_14, 0xE);
        sub_DllPuzzle_00000380(&self->m_4, self->m_14, 0xCB);
        sub_DllPuzzle_00000380(&self->m_4, self->m_14, 0xC9);
    }
    if ((sub_DllPuzzle_000003B0(self->m_14, 6) != 0) && (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 6) != 0)) {
        sub_DllPuzzle_000003B8(&self->m_4, self->m_14, 6);
        sub_DllPuzzle_00000380(&self->m_4, self->m_14, 0x34);
        sub_DllPuzzle_00000568(self->m_40, 0);
    }
    if (self->m_c->m_2c->m_61 == 1) {
        if (self->m_20 == -1) {
            if (sub_DllPuzzle_000003B0(self->m_14, 7) != 0) {
                if (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 7) != 0) {
                    sub_DllPuzzle_000003B8(&self->m_4, self->m_14, 7);
                    self->m_20 = 0;
                }
            } else {
                sub_DllPuzzle_000003C0(&self->m_4, self->m_14, 7, 0, 1);
                sub_DllPuzzle_00000388(&self->m_4, self->m_14, 0x14D);
                {
                    PuzzleMenuSrc *src = self->m_c;
                    {
                        void *data = src->m_20;
                        sub_DllPuzzle_00000390(&self->m_4, self->m_14, 0x14D, data, 0x3E);
                    }
                }
                sub_DllPuzzle_000003E0(0x10003D, 0, -1, 0);
            }
        } else {
            self->m_20 = -1;
            self->m_18 = 2;
            if (sub_DllPuzzle_00000570(0x20003) != 0) {
            } else {
                sub_DllPuzzle_00000578(0x20003, 0xA, 0);
            }
        }
    }
    sub_DllPuzzle_0000615C(self);
}
