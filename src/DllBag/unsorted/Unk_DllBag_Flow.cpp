#include "DllBag/Unk_DllBag_Flow.h"
#include "proto/sub_0034CC1C.h"
#include "proto/sub_004C5410.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

u32 sub_004C7F50(void* a, u32 b);

//! DllBag:0x00013DB4 f_DllBag_00013DB4
u32 f_DllBag_00013DB4(Unk_DllBag_Flow* self)
{
    if (!self->m_20) {
        self->m_24->vf8();
        switch (self->m_24->m_state) {
        case 1:
        case 2:
        case 4:
        case 5:
            return 0;
        case 3:
            return 2;
        case 0:
            break;
        }
    }
    self->m_20 = 0;
    switch (sub_0034CC1C(self->m_18)) {
    case 1:
    case 2:
    case 4:
        self->m_20 = 1;
        return 0;
    case 3:
        return sub_004C5410(self->m_18) + 5;
    case 0:
        break;
    }
    if (sub_004C86EC(self->m_c, 0x10, 0)) {
        return 1;
    }
    if (sub_004C7F50(self->m_4, 4)) {
        return 3;
    }
    if (sub_004C7F50(self->m_4, 8)) {
        return 4;
    }
    return 0;
}
