//! DllPssRuleSelect:0x00001AEC sub_DllPssRuleSelect_00001AEC
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8_78.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_000001B8.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_000001C8.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000230.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000238.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000240.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032A0.h"

static __forceinline s32 GetRuleKind(s32 id) {
    switch (id) {
    case 0:
        return 0x13;
    case 0x87:
    case 0xDB:
        return 3;
    case 0x8D:
        return 4;
    case 0x93:
    case 0xE1:
        return 5;
    case 0x99:
        return 6;
    case 0x9F:
    case 0xE7:
        return 7;
    case 0xA5:
        return 1;
    case 0xAB:
        return 2;
    case 0xB1:
        return 8;
    case 0xB7:
        return 9;
    case 0xBD:
        return 0xA;
    case 0xC3:
        return 0xB;
    case 0xC9:
        return 0xD;
    case 0xCF:
        return 0xE;
    case 0xD5:
        return 0xF;
    }
    return 0;
}

static __forceinline bool IsFour(Unk_DllPssRuleSelectVtable_000032E8 *self) {
    if (self->m_78->m_0 == 4) return 1; return 0;
}

static __forceinline void SetState(Unk_DllPssRuleSelectVtable_000032E8 *self, s32 id, bool on) {
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, id, on);
}

extern "C" void sub_DllPssRuleSelect_00001AEC(Unk_DllPssRuleSelectVtable_000032E8 *self, s32 id) {
    Unk_DllPssRuleSelectVtable_000032A0 *handler = self->m_27c;
    if (handler == 0) {
        return;
    }
    s32 kind = GetRuleKind(id);
    switch (self->m_280) {
    case 1: {
        switch (kind) {
        case 1:
            handler->vf3();
            break;
        case 2:
            handler->vf4();
            break;
        }
        SetState(self, 0x65, !IsFour(self));
        SetState(self, 0x67, IsFour(self));
        Unk_DllPssRuleSelectVtable_000032E8 * self_in = self;  // needed for the match
        sub_DllPssRuleSelect_000001C8(self_in, 1, 0x61, self_in->m_78->m_2 != 0 ? 0x5C : 0x5D);
        break;
    }
    case 2: {
        switch (kind) {
        case 8:
            handler->vf8();
            break;
        case 9:
            handler->vf9();
            break;
        case 0xA:
            handler->vf10();
            break;
        case 0xB:
            handler->vf11();
            break;
        }
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, 0x69, self->m_78->m_0 == 0);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, 0x6B, self->m_78->m_0 == 1);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, 0x6D, self->m_78->m_0 == 2);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, 0x6F, self->m_78->m_0 == 3);
        break;
    }
    case 3: {
        if (kind == 0xD) {
            handler->vf5();
        } else if (kind == 0xE) {
            handler->vf6();
        } else if (kind == 0xF) {
            handler->vf7();
        }
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, 0x71, self->m_78->m_1 == 0);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, 0x73, self->m_78->m_1 == 1);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, 0x75, self->m_78->m_1 == 2);
        break;
    }
    case 4: {
        switch (kind) {
        case 1:
            handler->vf12();
            break;
        case 2:
            handler->vf13();
            break;
        }
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, 0x65, (s8)self->m_78->m_2);
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, 0x67, (s8)self->m_78->m_2 == 0);
        break;
    }
    default:
        return;
    }
    sub_DllPssRuleSelect_00000240(self->m_80);
    sub_DllPssRuleSelect_000001B8(self->m_80, sizeof(*self->m_80));
    self->m_28f = 0;
    sub_DllPssRuleSelect_000001C8(self, 1, 0x10, 0x5E);
    sub_DllPssRuleSelect_000001C8(self, 1, 0x38, 0x5E);
}
