//! DllPuzzle:0x0000615C sub_DllPuzzle_0000615C
#include "types.h"
#include "DllPuzzle/PuzzleBoard.h"
#include "DllPuzzle/PuzzleMenu.h"
#include "DllPuzzle/sub_DllPuzzle_00000380.h"
#include "DllPuzzle/sub_DllPuzzle_00000388.h"
#include "DllPuzzle/sub_DllPuzzle_00000390.h"
#include "DllPuzzle/sub_DllPuzzle_000005A8.h"
#include "DllPuzzle/sub_DllPuzzle_00000688.h"
#include "DllPuzzle/sub_DllPuzzle_00000690.h"
#include "DllPuzzle/sub_DllPuzzle_00000698.h"
#include "DllPuzzle/sub_DllPuzzle_000006E8.h"
#include "DllPuzzle/sub_DllPuzzle_000006F0.h"
#include "DllPuzzle/sub_DllPuzzle_000006F8.h"
#include "DllPuzzle/sub_DllPuzzle_00000700.h"
#include "DllPuzzle/sub_DllPuzzle_00000708.h"
#include "DllPuzzle/sub_DllPuzzle_00000710.h"
#include "DllPuzzle/sub_DllPuzzle_00000718.h"

extern "C" void sub_DllPuzzle_0000615C(PuzzleBoard *self) {
    sub_DllPuzzle_000006E8(self->m_38);
    sub_DllPuzzle_000006F0(self->m_38);
    if (sub_DllPuzzle_000006F8(self->m_30[0]) != 0) {
        if (sub_DllPuzzle_00000700(self->m_38) != 0) {
            if (sub_DllPuzzle_00000708(self->m_38) != 1) {
                if (sub_DllPuzzle_00000708(self->m_38) == 0) {
                    self->m_19 = 1U;
                }
            } else {
                sub_DllPuzzle_000005A8(self->m_30[0]);
                sub_DllPuzzle_00000380(&self->m_4, self->m_14, 0x27);
            }
        }
    } else if ((self->m_19 == 0) && (sub_DllPuzzle_00000698(sub_DllPuzzle_00000690(sub_DllPuzzle_00000688(self->m_c->m_14), 0), 0x20, 0) != 0)) {
        sub_DllPuzzle_00000710(self->m_38, 0, 0xA);
        sub_DllPuzzle_00000718(self->m_30[0]);
        void *data = self->m_c->m_20;
        {  // needed for the match
            app::util::LytUtil *lyt = &self->m_4;  // needed for the match
            sub_DllPuzzle_00000390(lyt, self->m_14, 0x32, data, 0x3A);
        }
        sub_DllPuzzle_00000388(&self->m_4, self->m_14, 0x27);
    }
}
