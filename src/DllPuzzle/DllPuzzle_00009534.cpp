//@flags: fpreg
//! DllPuzzle:0x00009534 sub_DllPuzzle_00009534
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_00382CA4.h"
#include "main/Unk_sub_main_00167A7C_Arg0.h"
#include "DllPuzzle/Unk_DllPuzzle_this_00007010.h"
#include "DllPuzzle/sub_DllPuzzle_00000928.h"
#include "DllPuzzle/sub_DllPuzzle_00000930.h"
#include "DllPuzzle/sub_DllPuzzle_00000938.h"
#include "DllPuzzle/sub_DllPuzzle_000005C8.h"

extern "C" void sub_DllPuzzle_00009534(Unk_DllPuzzle_this_00009534 *self) {
    Unk_sub_main_00167A7C_Arg0 rec;
    Unk_Pane_00382CA4 *pane;

    pane = static_cast<Unk_Pane_00382CA4 *>(operator new(sizeof(Unk_Pane_00382CA4), self->m_0));
    if (pane != 0) {
        pane = sub_DllPuzzle_00000928(pane);
    }
    self->m_3c = pane;
    rec.m_0 = 2;
    s32 const &c0 = 0x100; rec.m_8 = c0;
    rec.m_4 = 0x200;
    rec.m_c = 0x8058;
    rec.m_10 = 0;
    rec.m_14 = 0x20000;
    rec.m_18 = 0;
    rec.m_1c = 0;
    rec.m_20 = 0;
    rec.m_24 = 0;
    rec.m_28 = 1;
    rec.m_2c = 0x02000000;
    rec.m_30 = 0;
    rec.m_34 = 0;
    rec.m_38 = 1;
    rec.m_3c = 0.0f;
    rec.m_40 = 1.0f;
    rec.m_48 = 0;
    rec.m_44 = 4;
    { int k0 = 0x8058; sub_DllPuzzle_00000930(&rec, 0x200, 0x100, k0, 0x88F0, 0x20000, 0x20000, 4, 1, 0x02000000, 0, 0);
     }sub_DllPuzzle_00000938(self->m_3c, self->m_8, self->m_c, &rec);
    sub_DllPuzzle_000005C8(self->m_3c, 0.0f, 0.0f, 320.0f, 240.0f);
}
