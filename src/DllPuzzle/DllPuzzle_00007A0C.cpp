//! DllPuzzle:0x00007A0C sub_DllPuzzle_00007A0C
#include "types.h"
#include "DllPuzzle/PuzzleWidget.h"
#include "DllPuzzle/sub_DllPuzzle_00000388.h"
#include "DllPuzzle/sub_DllPuzzle_00000390.h"
#include "DllPuzzle/sub_DllPuzzle_000003B0.h"
#include "DllPuzzle/sub_DllPuzzle_000003B8.h"
#include "DllPuzzle/sub_DllPuzzle_000003C0.h"
#include "DllPuzzle/sub_DllPuzzle_000003D0.h"
#include "DllPuzzle/sub_DllPuzzle_000003E0.h"
#include "DllPuzzle/sub_DllPuzzle_00006264.h"

extern "C" void sub_DllPuzzle_00007A0C(PuzzleWidget *self) {
    if (!(self->m_48 != 0)) {
        if (sub_DllPuzzle_000003B0(self->m_14, 9) != 0) {
            if (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 9) != 0) {
                sub_DllPuzzle_000003B8(&self->m_4, self->m_14, 9);
                self->m_48 = 1U;
                return;
            }
            return;
        }
        sub_DllPuzzle_000003C0(&self->m_4, self->m_14, 9, 0, 1);
        sub_DllPuzzle_00000388(&self->m_4, self->m_14, 0xA3);
        PuzzleMenuSrc *src_v = self->m_c;
        void *v = src_v->m_20;
        sub_DllPuzzle_00000390(&self->m_4, self->m_14, 0xA3, v, 0x47);
        sub_DllPuzzle_000003E0(0x100063, 0, -1, 0);
    } else {
        if (self->m_20 == -1) {
            if (sub_DllPuzzle_00006264(self, 0) != 0) {
                self->m_20 = 0;
            }
        } else {
            if (!(sub_DllPuzzle_000003B0(self->m_14, 8) != 0)) {
                sub_DllPuzzle_000003C0(&self->m_4, self->m_14, 8, 0, 1);
                sub_DllPuzzle_00000388(&self->m_4, self->m_14, 0x149);
                PuzzleMenuSrc *src_w = self->m_c;
                void *w = src_w->m_20;
                sub_DllPuzzle_00000390(&self->m_4, self->m_14, 0x149, w, 0x46);
                sub_DllPuzzle_000003E0(0x100063, 0, -1, 0);
            } else {
                if (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 8) != 0) {
                    sub_DllPuzzle_000003B8(&self->m_4, self->m_14, 8);
                    self->m_18 = 0;
                    self->m_4a = 1;
                    self->m_20 = -1;
                }
            }
        }
    }
}
