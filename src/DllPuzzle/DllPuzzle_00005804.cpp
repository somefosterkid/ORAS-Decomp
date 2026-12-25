//@flags: fpreg
//! DllPuzzle:0x00005804 sub_DllPuzzle_00005804
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F530.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F530_C0.h"
#include "DllPuzzle/sub_DllPuzzle_00000240.h"
#include "DllPuzzle/sub_DllPuzzle_000004C0.h"
#include "DllPuzzle/sub_DllPuzzle_000005C0.h"
#include "DllPuzzle/sub_DllPuzzle_00000648.h"

extern "C" void sub_DllPuzzle_00005804(Unk_DllPuzzle_vtable_0000F530 *self) {
    Unk_DllSangoZukan_29CF4_Model *model = self->m_c0->m_30;
    Unk_DllSangoZukan_29CF4_Source *source = self->m_c0->m_34;
    sub_DllPuzzle_000004C0(model, source, 1, 1, 0);
    PuzzlePartCC *cc = self->m_cc;
    if (cc->m_cc != 0) {
        u32 i = 0;
        do {
            sub_DllPuzzle_000005C0(cc->m_8[i].m_0);
            i = i + 1;
        } while (i < 3);
    }
    PuzzlePartD4 *d4 = self->m_d4;
    u32 j = 0;
    do {
        if ((d4->m_10[j]->vf2() != 0) && (d4->m_10[j]->m_24 != 0)) {
            sub_DllPuzzle_000005C0(d4->m_10[j]->m_24);
        }
        j = (j + 1) & 0xff;
    } while (j < 2);
    sub_DllPuzzle_00000648(model, source, 1, -1);
    cc = self->m_cc;
    if (cc->m_cc != 0) {
        u32 i = 0;
        do {
            sub_DllPuzzle_00000240(cc->m_8[i].m_0);
            i = i + 1;
        } while (i < 3);
    }
    d4 = self->m_d4;
    j = 0;
    do {
        if ((d4->m_10[j]->vf2() != 0) && (d4->m_10[j]->m_24 != 0)) {
            sub_DllPuzzle_00000240(d4->m_10[j]->m_24);
        }
        j = (j + 1) & 0xff;
    } while (j < 2);
}
