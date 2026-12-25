//! DllPuzzle:0x00009E3C sub_DllPuzzle_00009E3C
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F530.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F530_C0.h"
#include "DllSangoZukan/Unk_DllSangoZukan_29CF4.h"
#include "DllPuzzle/sub_DllPuzzle_000004C0.h"
#include "DllPuzzle/sub_DllPuzzle_000006F8.h"
#include "DllPuzzle/sub_DllPuzzle_000009D8.h"
#include "DllPuzzle/sub_DllPuzzle_00000A10.h"
#include "DllPuzzle/sub_DllPuzzle_00005804.h"
#include "DllPuzzle/sub_DllPuzzle_0000592C.h"
#include "DllPuzzle/sub_DllPuzzle_00005AC4.h"
#include "DllPuzzle/sub_DllPuzzle_00005BCC.h"
#include "DllPuzzle/sub_DllPuzzle_00005CEC.h"
#include "DllPuzzle/sub_DllPuzzle_00005E14.h"
#include "DllPuzzle/sub_DllPuzzle_00005EE4.h"
#include "DllPuzzle/sub_DllPuzzle_00006F80.h"

extern "C" s32 sub_DllPuzzle_00009E3C(Unk_DllPuzzle_vtable_0000F530 *self, u32 value, Unk_main_vtable_005DE89C *object, Unk_main_vtable_005DE89C *object2) {
    PuzzlePartLayout *layout;
    PuzzlePartC8 *c8;
    sub_DllPuzzle_00005AC4(self->m_dc, value, object, object2);
    sub_DllPuzzle_00005BCC(self->m_d8);
    if (sub_DllPuzzle_000006F8(self->m_d8->m_30[0]) == 0) {
        if (self->m_d8->m_18 != 0) {
            if (self->m_a4 == 1) {
                return 5;
            }
            self->m_a4 = 1U;
        }
        sub_DllPuzzle_000009D8(self->m_c0->m_28);
        sub_DllPuzzle_00005E14(self->m_cc);
        sub_DllPuzzle_00005CEC(self->m_c8);
        self->m_c0->m_30->vf4(0);
        sub_DllPuzzle_0000592C(self->m_cc);
        c8 = self->m_c8;
        PuzzlePartLayout *layout0 = c8->m_8; sub_DllPuzzle_000004C0(c8->m_c, layout0->m_34, 1, 1, 0);
        layout = c8->m_8;
        sub_DllPuzzle_000004C0(c8->m_c, layout->m_34, 1, 1, 6);
        PuzzlePartLayout *layout1 = c8->m_8; sub_DllPuzzle_000004C0(c8->m_c, layout1->m_34, 1, 1, 9);
        sub_DllPuzzle_00005EE4(self->m_d0);
        sub_DllPuzzle_00005804(self);
    }
    if (self->m_d8->m_19 != 1) {
        return 4;
    }
    sub_DllPuzzle_00006F80(self->m_d4);
    sub_DllPuzzle_00000A10(0x3C);
    return 8;
}
