//@flags: fpreg
//! DllPssRuleSelect:0x00000C30 sub_DllPssRuleSelect_00000C30
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8_78.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032A0.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_000001C8.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000230.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000238.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000248.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000250.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_000016DC.h"

static __forceinline bool IsFour(Unk_DllPssRuleSelectVtable_000032E8 *self) {
    if (self->m_78->m_0 == 4) return 1; return 0;
}

static __forceinline void SetState(Unk_DllPssRuleSelectVtable_000032E8 *self, s32 id, bool on) {
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, id, on);
}

static __forceinline void SetRange(Unk_DllPssRuleSelectVtable_000032E8 *self, u32 first, u32 count) {
    self->m_284 = first;
    self->m_28c = 1;
    self->m_288 = count;
}

// Fills the page of buttons and labels a menu state shows (states 3 to 7).
extern "C" void sub_DllPssRuleSelect_00000C30(Unk_DllPssRuleSelectVtable_000032E8 *self, s32 state) {
    switch (state) {
    case 3: {
        u32 count = IsFour(self) ? 11 : 1;
        const u32 &first = 2;  // needed for the match
        self->m_284 = first;
        self->m_28c = 1;
        self->m_288 = count;
        sub_DllPssRuleSelect_00000248(self->m_5c, 1, count, 0);
        sub_DllPssRuleSelect_00000250(self->m_5c, 1, count, 1, 1);
        sub_DllPssRuleSelect_000001C8(self, 1, 0x1D, 0x4F);
        sub_DllPssRuleSelect_000001C8(self, 1, 0x23, 0x50);
        SetState(self, 0x65, !IsFour(self));
        SetState(self, 0x67, IsFour(self));
        sub_DllPssRuleSelect_000016DC(self, 1);
        break;
    }
    case 4: {
        u32 count = IsFour(self) ? 11 : 1;
        const u32 &first = 6;  // needed for the match
        self->m_284 = first;
        self->m_28c = 1;
        self->m_288 = count;
        sub_DllPssRuleSelect_00000248(self->m_5c, 1, count, 0);
        sub_DllPssRuleSelect_00000250(self->m_5c, 1, count, 1, 1);
        sub_DllPssRuleSelect_000001C8(self, 1, 0x3C, 0x52);
        sub_DllPssRuleSelect_000001C8(self, 1, 0x41, 0x53);
        sub_DllPssRuleSelect_000001C8(self, 1, 0x46, 0x54);
        sub_DllPssRuleSelect_000001C8(self, 1, 0x4B, 0x55);
        sub_DllPssRuleSelect_000016DC(self, 2);
        break;
    }
    case 5: {
        u32 count = IsFour(self) ? 11 : 1;
        const u32 &first = 8;  // needed for the match
        self->m_284 = first;
        self->m_28c = 1;
        self->m_288 = count;
        sub_DllPssRuleSelect_00000248(self->m_5c, 1, count, 0);
        sub_DllPssRuleSelect_00000250(self->m_5c, 1, count, 1, 1);
        sub_DllPssRuleSelect_000001C8(self, 1, 0x51, 0x58);
        sub_DllPssRuleSelect_000001C8(self, 1, 0x56, 0x59);
        sub_DllPssRuleSelect_000001C8(self, 1, 0x5B, 0x5A);
        sub_DllPssRuleSelect_000016DC(self, 3);
        break;
    }
    case 6: {
        u32 count = IsFour(self) ? 11 : 1;
        SetRange(self, 2, count);
        sub_DllPssRuleSelect_00000248(self->m_5c, 1, count, 0);
        sub_DllPssRuleSelect_00000250(self->m_5c, 1, count, 1, 1);
        sub_DllPssRuleSelect_000001C8(self, 1, 0x1D, 0x5C);
        sub_DllPssRuleSelect_000001C8(self, 1, 0x23, 0x5D);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, 0x65, self->m_78->m_2);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, 0x67, !self->m_78->m_2);
        sub_DllPssRuleSelect_000016DC(self, 4);
        break;
    }
    case 7:
        if (self->m_27c == 0) {
            return;
        }
        if (!self->m_28f) {
            self->m_27c->vf2();
            return;
        }
        if (self->m_290) {
            sub_DllPssRuleSelect_00000250(self->m_5c, 0, 1, 1, 1);
            SetState(self, 0x87, true);
            SetState(self, 0x8D, true);
            SetState(self, 0x93, true);
            SetState(self, 0x99, true);
            SetState(self, 0xDB, true);
            SetState(self, 0xE1, true);
            SetState(self, 0, true);
            sub_DllPssRuleSelect_000001C8(self, 1, 0x10, 0x15D);
            sub_DllPssRuleSelect_000001C8(self, 1, 0x38, 0x15D);
            SetState(self, 0xFF, false);
            SetState(self, 0x101, false);
            self->m_290 = false;
        } else {
            sub_DllPssRuleSelect_00000250(self->m_5c, 0, 0, 1, 1);
            SetState(self, 0x87, false);
            SetState(self, 0x8D, false);
            SetState(self, 0x93, false);
            SetState(self, 0x99, false);
            SetState(self, 0xDB, false);
            SetState(self, 0xE1, false);
            SetState(self, 0, false);
            sub_DllPssRuleSelect_000001C8(self, 1, 0x10, 0x15E);
            sub_DllPssRuleSelect_000001C8(self, 1, 0x38, 0x15E);
            SetState(self, 0xFF, true);
            SetState(self, 0x101, true);
            self->m_290 = true;
        }
        break;
    }
}
